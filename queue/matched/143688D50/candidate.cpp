// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143688D50)(int, int);
typedef void (*Fn_143688D50_1)(void*);
struct Object_143688D50;
struct Object_143688D50
{
    int n00;                                // 0x00
    char _unk0x04[0xB68];
    int nB6C;                               // 0xB6C
    char _unk0xB70[0x170];
    int nCE0;                               // 0xCE0
    char _unk0xCE4[0x4];
    unsigned char nCE8;                     // 0xCE8
    char _unk0xCE9[0x2F];
    void* pD18;                             // 0xD18
    char _unk0xD20[0x130];
    void* pE50;                             // 0xE50
};

extern Fn_143688D50_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_143688D50 g_0000000149ADA090;   // 0x0000000149ADA090
int sub_000000014367D570(void*, void*);   // 0x000000014367D570
void sub_000000014367D5C0(void*);   // 0x000000014367D5C0
void sub_000000014367E7F0(void*, void*);   // 0x000000014367E7F0
void sub_000000014367E850(void*);   // 0x000000014367E850
int sub_0000000143688EB0(void*);   // 0x0000000143688EB0
void sub_0000000143689240(void*);   // 0x0000000143689240
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143693540(void*);   // 0x0000000143693540
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143688D50
int sub_0000000143688D50(Object_143688D50** pArg1)
{
    Object_143688D50* pLocal1 = (Object_143688D50*)g_0000000149ADA090(1, 0x1370);
    if (!pLocal1)
    {
        do
        {
        } while (0);
        return 27;
    }
    pLocal1->n00 = 0xC0DEDBAD;
    int nLocal2 = sub_000000014367D570(pLocal1, &pLocal1->pE50);
    if (nLocal2 != 0)
    {
        do
        {
        } while (0);
        gpfn_00000001418A86E8(pLocal1);
        return nLocal2;
    }
    nLocal2 = sub_0000000143688EB0(pLocal1);
    if (nLocal2 == 0)
    {
        sub_000000014367E7F0(&pLocal1->nCE8, (void*)0x19000);
        do
        {
        } while (0);
        sub_0000000143693540(pLocal1);
        pLocal1->nCE0 = -1;
        pLocal1->nB6C |= 16;
        pLocal1->pD18 = (void*)-1;
    }
    if (nLocal2 != 0)
    {
        sub_000000014367D5C0(pLocal1->pE50);
        sub_000000014367E850(&pLocal1->nCE8);
        sub_0000000143689240(pLocal1);
        gpfn_00000001418A86E8(pLocal1);
        pLocal1 = nullptr;
    }
    else
        *pArg1 = pLocal1;
    return nLocal2;
}
