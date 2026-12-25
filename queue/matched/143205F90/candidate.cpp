// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143205F90)(void*);
struct Object_143205F90;
struct Object_143205F90_1;
struct Object_143205F90_2;
struct Object_143205F90_3;
struct Object_143205F90_4;
struct Object_143205F90_4
{
    unsigned char n00;                      // 0x00
};
struct Object_143205F90_3
{
    char _unk0x00[0x68];
    Fn_143205F90 p68;                       // 0x68
};
struct Object_143205F90_2
{
    char _unk0x00[0x90];
    Object_143205F90* p90;                  // 0x90
};
struct Object_143205F90_1
{
    void* p00;                              // 0x00
    Object_143205F90_2* p08;                // 0x08
    char _unk0x10[0xE0];
    Object_143205F90_4* pF0;                // 0xF0
};
struct Object_143205F90
{
    int* p00;                               // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_143205F90_3* p18;                // 0x18
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
int sub_00000001431FD240(void*, void*);   // 0x00000001431FD240

// 0x0000000143205F90
int sub_0000000143205F90(Object_143205F90_1* pArg1)
{
    Object_143205F90* pLocal1 = pArg1->p08->p90;
    Object_143205F90_3* pLocal2 = pLocal1->p18;
    void* pLocal3 = pLocal1->p10;
    int nLocal4 = 0;
    Object_143205F90_4* pLocal5 = nullptr;
    pArg1->p00 = pLocal1->p08;
    pLocal5 = (Object_143205F90_4*)sub_00000001431FCDB0(pLocal3, 48, &nLocal4);
    if (nLocal4 != 0)
    {
    }
    else
    {
        pArg1->pF0 = pLocal5;
        if (!(*pLocal1->p00 & 0x200))
            nLocal4 = sub_00000001431FD240(pLocal3, &pLocal5->n00);
        if (nLocal4 == 0 && pLocal2->p68)
            nLocal4 = pLocal2->p68(pArg1);
    }
    return nLocal4;
}
