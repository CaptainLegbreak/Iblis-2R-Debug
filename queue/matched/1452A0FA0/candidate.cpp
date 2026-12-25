// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145A41D80;
struct Object_145A42340;
struct Object_145A42C00;
struct Object_145A435C0;
struct Object_1452A0FA0;
struct Object_1452A0FA0_1;
struct Object_1452A0FA0_2;
struct Object_1452A0FA0_3;
struct Object_1452A0FA0
{
    char _unk0x00[0x20];
    Object_1452A0FA0_2* p20;            // 0x20
    char _unk0x28[0x30];
    unsigned char n58;                  // 0x58
};
struct Object_1452A0FA0_1
{
    Object_1452A0FA0* p00;              // 0x00
    void* p08;                          // 0x08
};
struct Object_1452A0FA0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x20];
    void* p30;                          // 0x30
};
struct Object_1452A0FA0_3
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
void* sub_0000000145A41D80(Object_145A41D80*, void*);   // 0x0000000145A41D80
void sub_0000000145A42340(Object_145A42340*);   // 0x0000000145A42340
void* sub_0000000145A42C00(Object_145A42C00*);   // 0x0000000145A42C00
bool sub_0000000145A435C0(Object_145A435C0*);   // 0x0000000145A435C0
void* sub_0000000145A445C0(void*, void*, void*, void*);   // 0x0000000145A445C0

// 0x00000001452A0FA0
void sub_00000001452A0FA0(Object_1452A0FA0_1* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00->n58 = 0;
    if (pArg2)
    {
        void* pLocal1 = &pArg1->p00->p20;
        ((void (*)(void*, void*, void*, void*))pArg1->p00->p20->p08)(pLocal1, pArg1->p08, pArg2, (void*)"[INTERNAL] Failed agent request");
        return;
    }
    Object_1452A0FA0_3 tLocal2;
    sub_0000000145A41D80((Object_145A41D80*)(&tLocal2.n18), gszEmptyAssertText);
    sub_0000000145A445C0(pArg3, &tLocal2, (void*)"region", &tLocal2.n18);
    sub_0000000145A42340((Object_145A42340*)(&tLocal2.n18));
    if (!sub_0000000145A435C0((Object_145A435C0*)(&tLocal2)))
    {
        void* pLocal3 = &pArg1->p00->p20;
        ((void (*)(void*, void*, void*, void*))pArg1->p00->p20->p08)(pLocal3, pArg1->p08, sub_0000000143C60060(10, 9), (void*)"[INTERNAL] Invalid JSON format");
        sub_0000000145A42340((Object_145A42340*)(&tLocal2));
        return;
    }
    void* pLocal4 = &pArg1->p00->p20;
    ((void (*)(void*, void*, void*))pArg1->p00->p20->p30)(pLocal4, pArg1->p08, sub_0000000145A42C00((Object_145A42C00*)(&tLocal2)));
    sub_0000000145A42340((Object_145A42340*)(&tLocal2));
}
