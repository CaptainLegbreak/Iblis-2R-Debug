// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140F52A00;
struct Object_140F52A00_1;
struct Object_140F52A00_2;
struct Object_140F52A00_3;
struct Object_1416F3A30;
struct Object_140F52A00_3
{
    char _unk0x00[0x4];
};
#pragma pack(push, 1)
struct Object_140F52A00_2
{
    int n00;                                // 0x00
    int an04[1];                            // 0x04
    void* _unk0x08[7];
    int _unk0x40;
};
#pragma pack(pop)
struct Object_140F52A00_1
{
    void* p00;                              // 0x00
};
struct Object_140F52A00
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xFF];
    unsigned char n110;                     // 0x110
    char _unk0x111[0xF];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x1];
    unsigned short n122;                    // 0x122
    unsigned char n124;                     // 0x124
    char _unk0x125[0xB];
    void* p130;                             // 0x130
    void* p138;                             // 0x138
    unsigned char n140;                     // 0x140
    char _unk0x141[0xB7F];
    int anCC0[1];                           // 0xCC0
    char _unk0xCC4[0xDC];
    int nDA0;                               // 0xDA0
    char _unk0xDA4[0x4C];
    unsigned char anDF0[1];                 // 0xDF0
    char _unk0xDF1[0x2];
    unsigned char nDF3;                     // 0xDF3
};
struct Object_1416F3A30
{
    void* _unk0x00[9];
};
struct sub_00000001416F3A30_Value
{
    sub_00000001416F3A30_Value();
    void* _unk0x00[9];
};

extern int g_0000000145D8C4F0[];   // 0x0000000145D8C4F0
extern char g_000000014A891000[];   // 0x000000014A891000
extern char g_000000014A89BA00[];   // 0x000000014A89BA00
void* sub_00000001407862C0(void*);   // 0x00000001407862C0
void* sub_00000001409015B0(void*, void*);   // 0x00000001409015B0
void sub_0000000140F55420(void*, void*);   // 0x0000000140F55420
void sub_0000000140F55AB0(void*, void*);   // 0x0000000140F55AB0
void* sub_0000000140F64BD0(void*, void*);   // 0x0000000140F64BD0
void* sub_0000000140F68090(void*, void*);   // 0x0000000140F68090
sub_00000001416F3A30_Value sub_00000001416F3A30(unsigned char, unsigned int, unsigned char*);   // 0x00000001416F3A30
// iblis: differs the class is given back by value
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140F52A00
void sub_0000000140F52A00(int nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, unsigned char* pArg7, unsigned char nArg8)
{
    void* pLocal1 = operator new(0xDF8);
    Object_140F52A00* pLocal2 = pLocal1 ? (Object_140F52A00*)sub_00000001407862C0(pLocal1) : nullptr;
    pLocal2->p08 = pArg2;
    pLocal2->n00 = nArg1;
    pLocal2->p130 = pArg5;
    Object_140F52A00_1 tLocal3 = {};
    pLocal2->p138 = tLocal3.p00;
    sub_0000000140F68090(&pLocal2->n140, pArg6);
    pLocal2->nDF3 = nArg8;
    if (pArg7)
    {
        for (int nLocal4 = 0; nLocal4 < 3; ++nLocal4)
        {
            pLocal2->anDF0[nLocal4] = pArg7[nLocal4];
        }
    }
    sub_00000001409015B0(&pLocal2->n10, pArg3);
    if (strlen((const char*)pArg4) > 50)
        sub_0000000140F55420(pArg4, pLocal2);
    else
    {
        void* pLocal5 = pArg4;
        sub_0000000140F55AB0(pLocal5, pLocal2);
    }
    unsigned char nLocal6 = pLocal2->n120;
    if (pLocal2->n122 & 4 && pLocal2->n122 & 8)
    {
        bool bLocal7 = !pLocal2->n120 || pLocal2->n120 == 1 || pLocal2->n120 == 6 || pLocal2->n120 == 10;
        nLocal6 = (unsigned char)(bLocal7 ? 10 : 9);
    }
    Object_140F52A00_2 tLocal8;
    tLocal8 = *(Object_140F52A00_2*)(void*)&static_cast<const sub_00000001416F3A30_Value&>(sub_00000001416F3A30(pLocal2->n124, nLocal6, &pLocal2->n110));
    pLocal2->nDA0 = g_0000000145D8C4F0[tLocal8.n00];
    for (int nLocal10 = 0; nLocal10 < 16; ++nLocal10)
    {
        Object_140F52A00_3 tLocal11;
        pLocal2->anCC0[nLocal10] = tLocal8.an04[nLocal10] != 0 ? tLocal8.an04[nLocal10] : 0x2074696C;
    }
    void* pLocal12 = nArg1 == 0 ? g_000000014A891000 : g_000000014A89BA00;
    sub_0000000140F64BD0(pLocal12, &pLocal2);
}
