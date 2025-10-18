#include <stdio.h>
#include <stdlib.h>

struct siswa {
    char nama[100];
    char jurusan[100];
    int angkatan;

};

int main(){

    struct siswa *data = NULL;
    int pilihan = 0;
    int jumlahData;

    do{
        printf("=====================\n");
        printf("•        MENU       •\n");
        printf("=====================\n");
        printf("1. Tambah siswa\n2. Data siswa\n3. Keluar\n");
        printf("Pilihanmu: ");
        scanf("%d", &pilihan);
        getchar();
        
        if(pilihan == 1){
            jumlahData++;
            data = realloc(data, jumlahData * sizeof(struct siswa));
            
            if(data == NULL){
                printf("REALLOC GAGAL!");
                
                return 1;
            }
            
            printf("Masukkan nama siswa: ");
            fgets(data[jumlahData-1].nama, sizeof(data[jumlahData-1].nama), stdin);
            data[jumlahData-1].nama[strcspn(data[jumlahData-1].nama, "\n")] = "\0";
            
            printf("Masukkan jurusan siswa: ");
            fgets(data[jumlahData-1].jurusan, sizeof(data[jumlahData-1].jurusan), stdin);
            data[jumlahData-1].jurusan[strcspn(data[jumlahData-1].jurusan, "\n")] = "\0";
            
            printf("Angkatan: ");
            scanf("%d", &data[jumlahData-1].angkatan);
            getchar();
            
            printf("•-------------------•\n");
            printf("MENAMBAH DATA SISWA BERHASIL\n");
            printf("\n");
            
        }
        else if(pilihan == 2){
           for(int i = 0; i < jumlahData; i++){
                printf("%d. ", i + 1);
                printf("    Nama siswa: %s\n", data[i].nama);
                printf("    Jurusan siswa: %s\n", data[i].jurusan);
                printf("    Angkatan siswa: %d\n", data[i].angkatan);
                printf("\n");
            }
        }
    
    } while (pilihan != 3);
    
    free(data);

    return 0;
}