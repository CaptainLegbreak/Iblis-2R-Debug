// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14346CBF0;
struct Object_14346CE90;
struct Object_14346CFD0;
struct Object_14346CFD0_1;
struct Object_14346CFD0_2;
struct Object_14346CFD0_3;
struct sub_000000014349F9C0_Object;
struct Object_14346CFD0_3
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_14346CFD0_2
{
    char _unk0x00[0x30];
    Object_14346CFD0_3* p30;                // 0x30
    void* p38;                              // 0x38
};
struct Object_14346CFD0_1
{
    char* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[14];
};
struct Object_14346CFD0
{
    char _unk0x00[0x64];
};
struct Object_14346CE90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    Object_14346CE90* p18;                  // 0x18
    Object_14346CFD0_2* p20;                // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    int* p30;                               // 0x30
    char _unk0x38[0x8];
    void* p40;                              // 0x40
    char _unk0x48[0x8];
    void* p50;                              // 0x50
    char _unk0x58[0xA];
    char c62;                               // 0x62
    char _unk0x63[0x9];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
};

extern void* g_000000014B079D18;   // 0x000000014B079D18
void* sub_00000001434536F0();   // 0x00000001434536F0
char sub_0000000143468F30(int);   // 0x0000000143468F30
void sub_000000014346CBF0(Object_14346CBF0*);   // 0x000000014346CBF0
void sub_000000014346CE90(Object_14346CE90*, void*, int*);   // 0x000000014346CE90
void* sub_000000014346CF50(void*, void*);   // 0x000000014346CF50
char sub_0000000143471AB0(int);   // 0x0000000143471AB0
void sub_000000014349F470(void**, void*, void*, int*);   // 0x000000014349F470
void* sub_000000014349F590(void*, int, void*);   // 0x000000014349F590
void* sub_000000014349F9C0(sub_000000014349F9C0_Object*, void*);   // 0x000000014349F9C0
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
void sub_000000014533DD80(unsigned short*, unsigned char*, int);   // 0x000000014533DD80
void* sub_0000000145343B10(void*, void*, void*, void*);   // 0x0000000145343B10
void* sub_0000000145343CA0(void*, void*);   // 0x0000000145343CA0
void* sub_00000001453459B0(void*);   // 0x00000001453459B0

// 0x000000014346CFD0
void* sub_000000014346CFD0(char* pArg1, void* pArg2, int* pArg3)
{
    Object_14346CE90* pLocal1 = nullptr;
    Object_14346CFD0 tLocal2 = {};
    int nLocal3 = 0;
    if (sub_0000000143468F30(*pArg3))
        return nullptr;
    char* pLocal4;
    if (!pArg1)
        pLocal4 = (char*)sub_00000001434536F0();
    else if (!*pArg1)
        pLocal4 = (char*)"root";
    else
        pLocal4 = pArg1;
    Object_14346CFD0_1 tLocal5;
    tLocal5.p00 = pLocal4;
    tLocal5.p08 = pArg2;
    pLocal1 = (Object_14346CE90*)sub_0000000145343CA0(g_000000014B079D18, &tLocal5);
    if (!pLocal1)
    {
        pLocal1 = (Object_14346CE90*)sub_000000014533DA20((void*)120);
        if (!pLocal1)
        {
            *pArg3 = 7;
            return nullptr;
        }
        memset(pLocal1, 0, 120);
        sub_000000014346CE90(pLocal1, pLocal4, pArg3);
        if (sub_0000000143468F30(*pArg3))
        {
            sub_000000014533DB30(pLocal1);
            return nullptr;
        }
        if (pArg2)
        {
            pLocal1->p08 = sub_00000001453459B0(pArg2);
            if (!pLocal1->p08)
            {
                *pArg3 = 7;
                sub_000000014533DB30(pLocal1);
                return nullptr;
            }
        }
        sub_000000014349F470((void**)(&pLocal1->n28), pLocal1->p08, pLocal1->p00, pArg3);
        if (sub_0000000143468F30(*pArg3))
        {
            *pArg3 = -128;
            pLocal1->n70 = -128;
        }
        else
        {
            if (pLocal1->c62)
            {
                pLocal1->p20 = (Object_14346CFD0_2*)sub_000000014346CF50(pLocal1->p08, pArg3);
                if (sub_0000000143471AB0(*pArg3))
                {
                    int* pLocal6 = (int*)(&pLocal1->p20->p30->n04);
                    if (pLocal1->p30[8] == pLocal6[7])
                    {
                        pLocal1->p40 = &pLocal6[pLocal6[0] & 0xFF];
                        pLocal1->p50 = pLocal1->p20->p38;
                    }
                    else
                    {
                        *pArg3 = 3;
                        pLocal1->n70 = 3;
                    }
                }
                else
                    pLocal1->n70 = *pArg3;
            }
            if (sub_0000000143471AB0(*pArg3))
            {
                int nLocal7 = (int)sub_000000014349F9C0((sub_000000014349F9C0_Object*)(&pLocal1->n28), (void*)"%%ALIAS");
                if (nLocal7 != -1)
                {
                    void* pLocal8 = sub_000000014349F590(&pLocal1->n28, nLocal7, &nLocal3);
                    if (pLocal8 && nLocal3 > 0)
                    {
                        sub_000000014533DD80((unsigned short*)pLocal8, (unsigned char*)(&tLocal2), nLocal3 + 1);
                        pLocal1->p18 = (Object_14346CE90*)sub_000000014346CFD0((char*)(&tLocal2), pArg2, pArg3);
                    }
                }
            }
        }
        Object_14346CE90* pLocal9 = nullptr;
        pLocal9 = (Object_14346CE90*)sub_0000000145343CA0(g_000000014B079D18, pLocal1);
        if (!pLocal9)
        {
            int nLocal10 = 0;
            sub_0000000145343B10(g_000000014B079D18, pLocal1, pLocal1, &nLocal10);
            if (sub_0000000143468F30(nLocal10))
            {
                *pArg3 = nLocal10;
                sub_000000014346CBF0((Object_14346CBF0*)pLocal1);
                pLocal1 = nullptr;
            }
        }
        else
        {
            sub_000000014346CBF0((Object_14346CBF0*)pLocal1);
            pLocal1 = pLocal9;
        }
    }
    if (pLocal1)
    {
        while (pLocal1->p18)
        {
            pLocal1 = pLocal1->p18;
        }
        ++pLocal1->n6C;
        if (pLocal1->n70 != 0 && sub_0000000143471AB0(*pArg3))
            *pArg3 = pLocal1->n70;
    }
    return pLocal1;
}
