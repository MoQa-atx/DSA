#include <stdio.h>
#define MAX 6

int adj[MAX][MAX] = {0};

void kenarEkle(int u, int v) {
    // Yönsüz graf olduğu için matris simetrik güncellenir
    adj[u][v] = 1;
    adj[v][u] = 1;
}

void BFS(int baslangic) {
    int ziyaretEdildi[MAX] = {0};
    int queue[MAX], front = 0, rear = 0;

    // Başlangıç düğümünü işaretle ve kuyruğa ekle
    ziyaretEdildi[baslangic] = 1;
    queue[rear++] = baslangic;

    while (front < rear) {
        int mevcut = queue[front++];
        printf("%d ", mevcut);

        // Komşuları küçük indisten büyüğe tara
        for (int i = 0; i < MAX; i++) {
            if (adj[mevcut][i] == 1 && !ziyaretEdildi[i]) {
                ziyaretEdildi[i] = 1;
                queue[rear++] = i;
            }
        }
    }
}

void DFS(int dugum, int ziyaretEdildi[]) {
    ziyaretEdildi[dugum] = 1;
    printf("%d ", dugum);

    for (int i = 0; i < MAX; i++) {
        if (adj[dugum][i] == 1 && !ziyaretEdildi[i]) {
            DFS(i, ziyaretEdildi);
        }
    }
}

int main() {
    kenarEkle(0, 1); kenarEkle(0, 2); kenarEkle(0, 4);
    kenarEkle(1, 4); kenarEkle(2, 3); kenarEkle(2, 4);
    kenarEkle(2, 5); kenarEkle(3, 4); kenarEkle(3, 5);
    kenarEkle(4, 5);

    printf("BFS Ciktisi (Baslangic 0): ");
    BFS(0);
    
    int ziyaret[MAX] = {0};
    printf("\nDFS Ciktisi (Baslangic 0): ");
    DFS(0, ziyaret);
    printf("\n");
    
    return 0;
}
