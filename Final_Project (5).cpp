#include <bits/stdc++.h>
using namespace std;

const double hargaListrikPLNPerKWh = 1444;

bool masukkanDataInt(int &dataInt){
    cin >> dataInt;
    if(cin.fail()){
        cin.clear();
	    cin.ignore(numeric_limits<streamsize>::max(), '\n');
	    cout << "Input Invalid!\n\n";
        return false;
    }
    else{
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return true;
    }
}

bool masukkanDataDouble(double &dataDouble){
    cin >> dataDouble;
    if(cin.fail()){
        cin.clear();
	    cin.ignore(numeric_limits<streamsize>::max(), '\n');
	    cout << "Input Invalid!\n\n";
        return false;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return true;
}

bool dataIntDiatasNol(int &dataInt){
    if(dataInt<0){
        cout<<"Masukan data harus di atas 0";
        //beri petunjuk bahwa masukkan harus diatas 0
        return false;
    }
    return true;
}

bool dataDoubleDiatasNol(double &dataDouble){
    if(dataDouble<0){
        cout<<"Masukan data harus di atas 0";
        //beri petunjuk bahwa masukkan harus diatas 0
        return false;
    }
    return true;
}

bool dataIntDiantaraAB(int &dataInt, int a, int b){
    if(dataInt<a||dataInt>b){
        cout<<"Masukan data harus di antara a-b";
        //beri petunjuk bahwa masukkan harus diantara a-b
        return false;
    }
    return true;
}

bool dataDoubleDiantaraAB(double &dataDouble, int a, int b){
    if(dataDouble<a||dataDouble>b){
        cout<<"Masukan data harus di antara a-b";
        //beri petunjuk bahwa masukkan harus diantara a-b
        return false;
    }
    return true;
}

struct alatElektronik{
    string nama;
    double daya;
    double jamPenggunaan;

    void masukkanDataAlatElektronik(){
        cout << "Nama Alat Elektronik: ";
        getline(cin, nama);
        while(true){
            cout << "Daya Alat Elektronik (Watt): ";
            if(!masukkanDataDouble(daya)) continue;
            if(!dataDoubleDiatasNol(daya)) continue;
            break;
        }
        while(true){
            cout << "Lama Penggunaan Alat Elektronik per Hari (Jam): ";
            if(!masukkanDataDouble(jamPenggunaan)) continue;
            if(!dataDoubleDiatasNol(jamPenggunaan)) continue;
            break;
        }
    }
};

struct panelSurya{
    int jenis;
    double daya;
    int jumlah;

    void masukkanDataPanelSurya(){
        while(true){
            cout << "Jenis Panel Surya" << endl;
            cout << "1. Panel Surya 300 Wp" << endl;
            cout << "2. Panel Surya 400 Wp (Standar paling umum)" << endl;
            cout << "3. Panel Surya 450 Wp" << endl;
            cout << " " << endl;
            cout<<"Masukkan angka 1-3 atau 0 jika tidak memiliki panel surya atau 4 jika daya custom"<<endl;
            //beri perintah masukkan angka 1-3 atau 0 jika tidak memiliki panel surya atau 4 jika daya custom
            if(!masukkanDataInt(jenis)) continue;
            if(!dataIntDiantaraAB(jenis,0,4)) continue;
            if(jenis==0) daya=0;
            else if(jenis==1) daya=300;
            else if(jenis==2) daya=400;
            else if(jenis==3) daya=450;
            else if(jenis==4){
                while(true){
                    cout<<"Masukkan daya panel surya : "<<endl;
                    //beri perintah masukkan daya panel surya
                    if(!masukkanDataDouble(daya)) continue;
                    if(!dataDoubleDiatasNol(daya)) continue;
                    break;
                }
            }
            break;
        }
        if(jenis==0) return;
        while(true){
            cout<<"Masukkan jumlah panel surya : ";
            //tolong tambahkan petunjuk masukkan jumlah panel surya
            if(!masukkanDataInt(jumlah)) continue;
            if(!dataIntDiatasNol(jumlah)) continue;
            break;
        }
    }
};

void outputAlatElektronik(vector<alatElektronik> dataAlatElektronik){
    for(int i=0; i<dataAlatElektronik.size(); i++){
        //ini output alat elektronik harus ada index, nama, daya, dan jam penggunaan
        cout << i+1 << endl;
        //tambahkan keluaran seperti "Nama :"
        cout << "Nama           : "<<dataAlatElektronik[i].nama << endl;
        //tambahkan keluaran seperti "Daya :"
        cout << "Daya           : "<<dataAlatElektronik[i].daya << endl;
        //tambahkan keluaran seperti "Jam Penggunaan :"
        cout << "Jam penggunaan : "<<dataAlatElektronik[i].jamPenggunaan << endl;
    }
}

void outputPanelSurya(panelSurya dataPanelSurya){
    //tambahkan keluaran seperti "Nama :"
    cout << "Nama panel   : "<< dataPanelSurya.jenis << endl;
    cout << "Daya panel   : " << dataPanelSurya.daya << " kWh" << endl;
    //tambahkan keluaran seperti "Jumlah :"
    cout << "Jumlah panel : "<< dataPanelSurya.jumlah << endl;
}

bool lanjutMenambahkanAtauTidak(){
    cout << "Apakah anda ingin menambahkan alat elektronik? (y/n)" << endl;
    string yn; 
    getline(cin,yn);
    if(yn=="y") return true;
    if(yn=="n") return false;
    return lanjutMenambahkanAtauTidak();
}

void masukkanDataAlatElektronik(vector<alatElektronik> &dataAlatElektronik){
    while(true){
        alatElektronik tempAlatElektronik;
        tempAlatElektronik.masukkanDataAlatElektronik();
        dataAlatElektronik.push_back(tempAlatElektronik);
        if(!lanjutMenambahkanAtauTidak()) break;
    }
}

void masukkanDataPanelSurya(panelSurya &dataPanelSurya){
    dataPanelSurya.masukkanDataPanelSurya();
}

void masukkanData(vector<alatElektronik> &dataAlatElektronik, panelSurya &dataPanelSurya){
    masukkanDataAlatElektronik(dataAlatElektronik);
    masukkanDataPanelSurya(dataPanelSurya);
}

void tampilMenu(){
    cout<<"Menu"<<endl;
    cout<<"1. Ubah data"<<endl;
    cout<<"2. Urutan"<<endl;
    cout<<"3. Pencarian"<<endl;
    cout<<"4. Hasil data"<<endl;
    cout<<"Silahkan pilih menu (Cukup input angka 1/2/3/4 saja)"<<endl;
    cout<<"Pilihan : ";
    //tambahkan kaya "Pilih Menu (1/2/3/4):" pake kalimat yang menurutmu sesuai
}

void tambahData(panelSurya &dataPanelSurya, vector<alatElektronik> &dataAlatElektronik){
    int dataIni; 
    while(true){
        //tambahin opsi 1.alat elektronik 2.panel surya
        cout<<"Silahkan pilih data yang ingin ditambah : "<<endl;
        cout<<"1. Alat elektronik"<<endl;
        cout<<"2. Panel surya"<<endl;
        if(!masukkanDataInt(dataIni)) continue;
        if(!dataIntDiantaraAB(dataIni,1,2)) continue;
        break;
    }
    switch (dataIni){
    case 1:
        masukkanDataAlatElektronik(dataAlatElektronik);
        break;
    case 2:
        if(dataPanelSurya.jenis==0) masukkanDataPanelSurya(dataPanelSurya);
        int jumlahTambahan;
        while(true){
            if(!masukkanDataInt(jumlahTambahan)) continue;
            if(!dataIntDiatasNol(jumlahTambahan)) continue;
            break;
        }
        dataPanelSurya.jumlah+=jumlahTambahan;
        break;
    default:
        break;
    }
}

void editDataAlatElektronik(vector<alatElektronik> &dataAlatElektronik){
    outputAlatElektronik(dataAlatElektronik);
    int yangIni; 
    while(true){
        cout<<"Silahkan pilih nomor alat elektronik yang ingin ditampilkan : "<<endl;
        //tambahin perintah masukkan nomor alat elektronik yang ingin dikeluarkan
        if(!masukkanDataInt(yangIni)) continue;
        if(!dataIntDiantaraAB(yangIni,1,dataAlatElektronik.size()));
        break;
    }
    yangIni--;

    int bagianIni; 
    while(true){
        cout<<"Pilih bagian data alat yang ingin diedit : "<<endl;
        cout<<"1. Nama"<<endl;
        cout<<"2. Daya"<<endl;
        cout<<"3. Jam penggunaan"<<endl;
        cout<<"Pilihan : ";
        //tambahin pilihan edit 1.nama 2.daya 3.jam penggunaan
        if(!masukkanDataInt(bagianIni)) continue;
        if(!dataIntDiantaraAB(bagianIni,1,3));
        break;
    }
    
    if(bagianIni==1){
        cout<<"Nama data yang baru : ";
        //tambahin perintah masukkan nama baru
        string tempNama;
        getline(cin, tempNama);
        dataAlatElektronik[yangIni].nama=tempNama;
    }
    if(bagianIni==2){
        cout<<"Besar daya yang baru : ";
        //tambahin perintah masukkan daya baru
        double tempDaya;
        while(true){
            if(!masukkanDataDouble(tempDaya)) continue;
            if(!dataDoubleDiatasNol(tempDaya)) continue;
            break;
        }
        
        dataAlatElektronik[yangIni].daya=tempDaya;
    }
    if(bagianIni==3){
        cout<<"Lama jam penggunaan yang baru : ";
        //tambahin perintah masukkan jam penggunaan baru
        double tempJamPenggunaan;
        while(true){
            if(!masukkanDataDouble(tempJamPenggunaan)) continue;
            if(!dataDoubleDiatasNol(tempJamPenggunaan)) continue;
            break;
        }
        dataAlatElektronik[yangIni].daya=tempJamPenggunaan;
    }
}

void editDataPanelSurya(panelSurya &dataPanelSurya){
    int bagianIni; 
    while(true){
        cout<<"Silahkan pilih bagian data panel yang ingin diedit : "<<endl;
        cout<<"1. Daya panel"<<endl;
        cout<<"2. Jumlah panel"<<endl;
        cout<<"Pilihan : ";
        //tambahin pilihan edit 1.daya 2.jumlah
        if(!masukkanDataInt(bagianIni)) continue;
        if(!dataIntDiantaraAB(bagianIni,1,2));
        break;
    }
    if(bagianIni==1){
        cout<<"Daya panel yang baru : ";
        //tambahin perintah masukkan daya baru
        double tempDaya;
        while(true){
            if(!masukkanDataDouble(tempDaya)) continue;
            if(!dataDoubleDiatasNol(tempDaya)) continue;
            break;
        }
        dataPanelSurya.daya=tempDaya;
    }
    if(bagianIni==2){
        cout<<"Jumlah panel yang baru : ";
        //tambahin perintah masukkan jumlah panel baru
        double tempJumlah;
        while(true){
            if(!masukkanDataDouble(tempJumlah)) continue;
            if(!dataDoubleDiatasNol(tempJumlah)) continue;
            break;
        }
        dataPanelSurya.jumlah=tempJumlah;
    }
}

void editData(panelSurya &dataPanelSurya, vector<alatElektronik> &dataAlatElektronik){
    int dataIni; 
    while(true){
        cout<<"Silahkan pilih komponen yang ingin diedit datanya : "<<endl;
        cout<<"1. Alat elektronik"<<endl;
        cout<<"2. Panel surya"<<endl;
        cout<<"Pilihan : ";
        //tambahin opsi 1.alat elektronik 2.panel surya
        if(!masukkanDataInt(dataIni)) continue;
        if(!dataIntDiantaraAB(dataIni,1,2)) continue;
        break;
    }
    switch (dataIni){
    case 1:
        editDataAlatElektronik(dataAlatElektronik);
        break;
    case 2:
        editDataPanelSurya(dataPanelSurya);
    default:
        break;
    }
}

void hapusDataAlatElektronik(vector<alatElektronik> &dataAlatElektronik){
    outputAlatElektronik(dataAlatElektronik);
    int yangIni; 
    while(true){
        cout<<"Silahkan pilih indeks dari data yang ingin dihapus"<<endl;
        cout<<"Indeks : ";
        //tambahin disuruh milih indexnya yang mau dihapus
        if(!masukkanDataInt(yangIni)) continue;
        if(!dataIntDiantaraAB(yangIni,1,dataAlatElektronik.size())) continue;
        break;
    }
    yangIni--;
    dataAlatElektronik.erase(dataAlatElektronik.begin()+yangIni);
    cout<<"...Data alat elektronik berhasil dihapus"<<endl;
    //beri output bahwa data berhasil dihapus
}

void hapusDataPanelSurya(panelSurya &dataPanelSurya){
    outputPanelSurya(dataPanelSurya);
    dataPanelSurya.daya=0;
    dataPanelSurya.jenis=0;
    dataPanelSurya.jumlah=0;
    cout<<"...Data panel surya berhasil dihapus"<<endl;
    //beri output bahwa data berhasil dihapus
}

void hapusData(panelSurya &dataPanelSurya, vector<alatElektronik> &dataAlatElektronik){
    int dataIni; 
    while(true){
        cout<<"Pilih komponen yang ingin dihapus data nya"<<endl;
        cout<<"1. Alat elektronik"<<endl;
        cout<<"2. Panel surya"<<endl;
        cout<<"Pilihan : ";
        //tambahin opsi 1.alat elektronik 2.panel surya
        if(!masukkanDataInt(dataIni)) continue;
        if(!dataIntDiantaraAB(dataIni,1,2)) continue;
        break;
    }
    switch (dataIni){
    case 1:
        hapusDataAlatElektronik(dataAlatElektronik);
        break;
    case 2:
        if(dataPanelSurya.jenis==0){
            cout<<"Tidak ada data panel surya yang ditemukan";
            //kasih keterangan bahwa panel surya memang sudah tidak ada
            return;
        }
        hapusDataPanelSurya(dataPanelSurya);
    default:
        break;
    }
}

void ubahData(panelSurya &dataPanelSurya, vector<alatElektronik> &dataAlatElektronik){
    //tambahkan 
    int masukkan; 
    while(true){
        cout<<"Pilih perubahan yang ingin dilakukan"<<endl;
        cout<<"1. Menambahkan data"<<endl;
        cout<<"2. Mengedit data"<<endl;
        cout<<"3. Menghapus data"<<endl;
        cout<<"Pilihan : ";
        //tambahin opsi 1.menambahkan data 2.mengedit data 3. menghapus data
        if(!masukkanDataInt(masukkan)) continue;
        if(!dataIntDiantaraAB(masukkan,1,3)) continue;
        break;
    }
    switch (masukkan){
    case 1:
        tambahData(dataPanelSurya,dataAlatElektronik);
        break;
    case 2:
        editData(dataPanelSurya,dataAlatElektronik);
        break;
    case 3:
        hapusData(dataPanelSurya,dataAlatElektronik);
        break;
    default:
        break;
    }
}

void merge(vector<alatElektronik> &arr, int p, int q, int r){
    vector<alatElektronik> temp(r-p+1);
    int i = p;
    int j = q+1;
    int k = 0;
    while(i<=q && j<=r){
        if(arr[i].daya <= arr[j].daya){
            temp[k] = arr[i];
            k++;
            i++;
        }
        else{
            temp[k] = arr[j];
            k++;
            j++;
        }
    }
    while(i<=q){
        temp[k] = arr[i];
        k++;
        i++;
    }
    while(j<=r){
        temp[k] = arr[j];
        k++;
        j++;
    }
    for(int i=0; i<k; i++){
        arr[p+i] = temp[i];
    }
}

void merge_sort(vector<alatElektronik> &arr, int p, int r){
   int q;
   if(p<r){
    q = (p + r)/2;
    merge_sort(arr, p, q);
    merge_sort(arr, q+1, r);
    merge(arr, p, q, r);
   }
    
}

void urutkanData(vector<alatElektronik> &dataAlatElektronik, panelSurya &dataPanelSurya){
    merge_sort(dataAlatElektronik,0,dataAlatElektronik.size()-1);
    outputAlatElektronik(dataAlatElektronik);
    if(dataPanelSurya.jenis==0){
        cout<<"Data panel surya tidak ada";
        //beri keterangan bahwa tidak ada panel surya
        return;
    }
    outputPanelSurya(dataPanelSurya);
}

string toLowerString(string s){
    string temp="";
    for(int i=0; i<s.size(); i++){
        if(s[i]>='A'&&s[i]<='Z') temp+=s[i]-'A'+'a';
        else temp+=s[i];
    }
    return temp;
}

void cariData(vector<alatElektronik> &dataAlatElektronik){
    string subStringYangDiCari;
    getline(cin, subStringYangDiCari);
    vector<alatElektronik> hasilCariData;
    for(int i=0; i<dataAlatElektronik.size(); i++){
        if(dataAlatElektronik[i].nama.size()<subStringYangDiCari.size()) continue;
        if(toLowerString(dataAlatElektronik[i].nama).find(toLowerString(subStringYangDiCari))!=string::npos) hasilCariData.push_back(dataAlatElektronik[i]);
    }
    outputAlatElektronik(hasilCariData);   
}

void hasilData(vector<alatElektronik> &dataAlatElektronik, panelSurya &dataPanelSurya){
    double totalDaya=0, totalHarga=0;
    for(int i=0; i<dataAlatElektronik.size(); i++){
        double tempDaya = (double)dataAlatElektronik[i].daya*(double)dataAlatElektronik[i].jamPenggunaan*30/1000;
        double tempHarga = tempDaya*hargaListrikPLNPerKWh;
        totalDaya+=tempDaya;
        totalHarga+=tempHarga;
        //tambahkan keluaran seperti "Total daya perbulan :"
        cout << "Total daya perbulan  : " << tempDaya << endl;
        //tambahkan keluaran seperti "Total harga perbulan :"
        cout << "Total biaya perbulan : " <<tempHarga << endl;
    }
    //tambahkan keluaran seperti "Total daya seluruh alat elektronik perbulan:"
    cout << "Total daya seluruh alat elektronik perbulan : " << totalDaya << endl;
    //tambahkan keluaran seperti "Total daya seluruh alat elektronik perbulan:"
    cout << "Total daya seluruh alat elektronik perbulan : " << totalHarga << endl;
    //tambahkan keluaran seperti "Rata-rata daya alat elektronik perbulan:"
    cout << "Rata-rata daya alat elektronik perbulan     : " << totalDaya/dataAlatElektronik.size() << endl;
    //tambahkan keluaran seperti "Rata-rata harga alat elektronik perbulan:"
    cout << "Rata-rata biaya listrik perbulan            : Rp" << totalHarga/dataAlatElektronik.size() << endl;

    if(dataPanelSurya.jenis!=0){
        double totalDayaPanel=(double)dataPanelSurya.daya*4.2*30*dataPanelSurya.jumlah;
        double totalHematHarga=totalDayaPanel*hargaListrikPLNPerKWh;
        
        //tambahkan keluaran seperti "Daya panel surya perbulan:"
        cout << "Penggunaan daya panel surya perbulan     : " << totalDayaPanel << " kWh" << endl;
        //tambahkan keluaran seperti "Hem perbulan:"
        cout << "Total penghematan biaya listrik perbulan : Rp" << totalHematHarga << endl;

        double hargaAsli=max(totalHarga-totalHematHarga,0.0);
        double persentaseHemat=(totalHarga-hargaAsli)/totalHarga*100;

        cout << hargaAsli << endl;
        cout << persentaseHemat << endl;
    }
}

int main(){
    vector<alatElektronik> dataAlatElektronik;
    panelSurya dataPanelSurya;
    masukkanData(dataAlatElektronik, dataPanelSurya);
    while(true){
        tampilMenu();
        int masukkan;
        if(!masukkanDataInt(masukkan)) continue;
        if(!dataIntDiantaraAB(masukkan,1,5)) continue;
        if(masukkan==1) ubahData(dataPanelSurya, dataAlatElektronik);
        if(masukkan==2) urutkanData(dataAlatElektronik, dataPanelSurya);
        if(masukkan==3) cariData(dataAlatElektronik);
        if(masukkan==4) hasilData(dataAlatElektronik,dataPanelSurya);
        if(masukkan==5){
            cout << "Terimakasih telah menggunakan kalkulator penggunaan listrik kami";
            break;
        }
    }
}