// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143358860;
struct Object_143358860_1;
struct Object_143358860_2;
struct Object_143358860_2
{
    void* _unk0x00[2];
};
struct Object_143358860_1
{
    void* _unk0x00[3];
};
struct Object_143358860
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000143364100(void*, void*, void*);   // 0x0000000143364100
void* sub_000000014336E8A0(void*, void*);   // 0x000000014336E8A0
void* sub_0000000143376E40(void*, void*);   // 0x0000000143376E40
void* sub_0000000143378710(void*, void*, void*);   // 0x0000000143378710
void sub_000000014337EDE0(void*);   // 0x000000014337EDE0
void sub_0000000143391980(void*);   // 0x0000000143391980

// 0x0000000143358860
void* sub_0000000143358860(Object_143358860* pArg1, Object_14101D360* pArg2, void* pArg3, void** pArg4)
{
    Object_143358860* pLocal1 = pArg1;
    void* pLocal2 = sub_000000014336E8A0(pArg1->p10, &pLocal1);
    Object_143358860_1 tLocal3;
    Object_143358860_2 tLocal4;
    sub_0000000143376E40(&tLocal3, sub_0000000143378710(&tLocal4, pArg1, &pLocal2));
    void* pLocal5;
    sub_0000000143364100(pLocal2, &pLocal5, pArg3);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal5)))
    {
        pArg2->p00 = pLocal5;
        sub_000000014337EDE0(&tLocal3);
        return pArg2;
    }
    *pArg4 = pLocal2;
    sub_0000000143391980(&tLocal3);
    sub_000000014101D360(pArg2, 0);
    sub_000000014337EDE0(&tLocal3);
    return pArg2;
}
