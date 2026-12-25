// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143844E50;
struct Object_143844E50_1;
struct Object_143844E50_2;
struct Object_143844E50_3;
struct Object_143844E50_4;
struct Object_143844E50_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143844E50_3
{
    char _unk0x00[0x19];
    char c19;                               // 0x19
};
struct Object_143844E50_2
{
    Object_143844E50_2* p00;                // 0x00
    Object_143844E50_3* p08;                // 0x08
    Object_143844E50_2* p10;                // 0x10
};
struct Object_143844E50_1
{
    char _unk0x00[0x8];
    Object_143844E50_4* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_143844E50
{
    char _unk0x00[0x8];
    Object_143844E50_2* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001431F4150(void*);   // 0x00000001431F4150
void* sub_000000014382FA30(void*);   // 0x000000014382FA30
void* sub_000000014382FA60(void*);   // 0x000000014382FA60
void* sub_0000000143845020(void*, void*, void*, unsigned char);   // 0x0000000143845020
void* sub_000000014384D3E0(void*);   // 0x000000014384D3E0

// 0x0000000143844E50
void sub_0000000143844E50(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_143844E50* pLocal1 = (Object_143844E50*)sub_000000014382FA30(pArg1);
    Object_143844E50_1* pLocal2 = (Object_143844E50_1*)sub_000000014382FA60(pArg2);
    pLocal1->p08->p08 = (Object_143844E50_3*)sub_0000000143845020(pArg1, pLocal2->p08->p08, pLocal1->p08, nArg3);
    pLocal1->p10 = pLocal2->p10;
    if (!pLocal1->p08->p08->c19)
    {
        pLocal1->p08->p00 = (Object_143844E50_2*)sub_00000001431F4150(pLocal1->p08->p08);
        pLocal1->p08->p10 = (Object_143844E50_2*)sub_000000014384D3E0(pLocal1->p08->p08);
        return;
    }
    pLocal1->p08->p00 = pLocal1->p08;
    pLocal1->p08->p10 = pLocal1->p08;
}
