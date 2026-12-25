// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143EA0E50;
struct Object_143EA0E50_1;
struct Object_143EA0E50_2;
struct Object_143EA0E50_3;
struct Object_143EA0E50_3
{
    void* _unk0x00[2];
};
struct Object_143EA0E50_2
{
    void* _unk0x00[2];
};
struct Object_143EA0E50_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
};
struct Object_143EA0E50
{
    void* _unk0x00[2];
};

extern char g_00000001489A9020[];   // 0x00000001489A9020
extern char g_000000014B7FF2B0[];   // 0x000000014B7FF2B0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void sub_0000000141430240(void*);   // 0x0000000141430240
void* sub_0000000142B6F830(void*);   // 0x0000000142B6F830
void sub_0000000143E96D50(void*, void*, void*, unsigned char);   // 0x0000000143E96D50
void* sub_0000000143E9CDE0(void*);   // 0x0000000143E9CDE0
void* sub_0000000143E9ECF0(void*, void*);   // 0x0000000143E9ECF0
void* sub_0000000143E9F9F0(void*, void*);   // 0x0000000143E9F9F0
float sub_0000000143EA5B10(void*, void*, void*);   // 0x0000000143EA5B10

// 0x0000000143EA0E50
void sub_0000000143EA0E50(Object_143EA0E50_1* pArg1, void* pArg2, int nArg3)
{
    Object_143EA0E50 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001489A9020, 1);
    void* pLocal2 = (void*)strlen((const char*)sub_000000014033DC20(&pArg1->n00));
    void* pLocal3 = sub_000000014033DC20(&pArg1->n00);
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    Object_143EA0E50_2 tLocal4;
    sub_0000000143E9ECF0(&tLocal4, nullptr);
    if (nArg3 == 3)
    {
        void* pLocal5 = sub_000000014049AB90(sub_000000014049A420(pArg2));
        void* pLocal6 = sub_000000014054A7C0(sub_000000014049A420(pArg2));
        Object_143EA0E50_3 tLocal7;
        sub_0000000143E9F9F0(&tLocal4, sub_0000000143E9CDE0(&tLocal7));
        sub_0000000141430240(&tLocal7);
        void* pLocal8 = sub_0000000142B6F830(&tLocal4);
        sub_0000000140486560(pLocal8, pLocal6);
        memcpy(sub_0000000140486430(sub_0000000142B6F830(&tLocal4)), pLocal5, (unsigned long long)pLocal6);
        sub_0000000143EA5B10(g_000000014B7FF2B0, &pArg1->n00, &tLocal4);
    }
    sub_0000000143E96D50(&tLocal4, &pArg1->nB8, &pArg1->n00, pArg1->nC8);
    sub_0000000141430240(&tLocal4);
    sub_000000014033AAB0(&tLocal1);
}
