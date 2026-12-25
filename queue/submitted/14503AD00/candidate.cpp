// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F5650_1;

void* sub_0000000144B25350(void*, void*);   // 0x0000000144B25350
void* sub_000000014503DB20(void*, unsigned char);   // 0x000000014503DB20
void* sub_000000014503DB50(void*, unsigned char);   // 0x000000014503DB50
void* sub_000000014503DBE0(void*, void*);   // 0x000000014503DBE0
void* sub_000000014503DC40(void*, char*);   // 0x000000014503DC40
void* sub_00000001452F51C0(void*);   // 0x00000001452F51C0
unsigned char sub_00000001452F5650(Object_1452F5650_1*, void*);   // 0x00000001452F5650

// 0x000000014503AD00
void* sub_000000014503AD00(void* pArg1, void* pArg2)
{
    int nLocal1;
    sub_00000001452F51C0(&nLocal1);
    void* pLocal2 = sub_0000000144B25350(pArg1, &nLocal1);
    unsigned char nLocal3;
    void* pLocal4 = sub_000000014503DB20(&nLocal3, 45);
    void* pLocal5 = sub_000000014503DBE0(pLocal2, pLocal4);
    int nLocal6;
    void* pLocal7 = sub_0000000144B25350(pLocal5, &nLocal6);
    unsigned char nLocal8;
    void* pLocal9 = sub_000000014503DB20(&nLocal8, 45);
    void* pLocal10 = sub_000000014503DBE0(pLocal7, pLocal9);
    int nLocal11;
    void* pLocal12 = sub_0000000144B25350(pLocal10, &nLocal11);
    unsigned char nLocal13;
    void* pLocal14 = sub_000000014503DB20(&nLocal13, 32);
    void* pLocal15 = sub_000000014503DBE0(pLocal12, pLocal14);
    int nLocal16;
    void* pLocal17 = sub_0000000144B25350(pLocal15, &nLocal16);
    unsigned char nLocal18;
    void* pLocal19 = sub_000000014503DB20(&nLocal18, 58);
    void* pLocal20 = sub_000000014503DBE0(pLocal17, pLocal19);
    int nLocal21;
    void* pLocal22 = sub_0000000144B25350(pLocal20, &nLocal21);
    unsigned char nLocal23;
    void* pLocal24 = sub_000000014503DB20(&nLocal23, 58);
    void* pLocal25 = sub_000000014503DBE0(pLocal22, pLocal24);
    int nLocal26;
    void* pLocal27 = sub_0000000144B25350(pLocal25, &nLocal26);
    unsigned char nLocal28;
    void* pLocal29 = sub_000000014503DB50(&nLocal28, 46);
    void* pLocal30 = sub_000000014503DC40(pLocal27, (char*)pLocal29);
    int nLocal31;
    sub_0000000144B25350(pLocal30, &nLocal31);
    sub_00000001452F5650((Object_1452F5650_1*)(&nLocal1), pArg2);
    return pArg1;
}
