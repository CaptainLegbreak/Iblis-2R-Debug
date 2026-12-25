// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC2BA0;
struct Object_142FC2BA0_1;
struct Vector_1401766B0;
struct Object_142FC2BA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FC2BA0
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Vector_1401766B0
{
    void* _unk0x00[3];
};

void* sub_0000000141062E70(void*, void*);   // 0x0000000141062E70
void Release_1401766B0(Vector_1401766B0*);   // 0x0000000141066C20
void* sub_00000001410685B0(void*, void*);   // 0x00000001410685B0
void* sub_0000000142FCDFB0(void*, void*);   // 0x0000000142FCDFB0
void* sub_0000000142FD24B0(void*);   // 0x0000000142FD24B0
void* sub_0000000142FD2DB0(void*, void*);   // 0x0000000142FD2DB0

// 0x0000000142FC2BA0
void sub_0000000142FC2BA0(Object_142FC2BA0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->nD8;
    void* pLocal2 = sub_0000000142FD2DB0(pLocal1, &nArg2);
    Object_142FC2BA0_1** pLocal3 = (Object_142FC2BA0_1**)(&pLocal2);
    if ((void*)*pLocal3 != (void*)sub_0000000142FD24B0(&pArg1->nD8))
    {
        sub_0000000142FCDFB0(pArg3, &(*pLocal3)->n08);
        return;
    }
    Vector_1401766B0 tLocal4;
    sub_0000000141062E70(&tLocal4, nullptr);
    sub_00000001410685B0(pArg3, &tLocal4);
    Release_1401766B0(&tLocal4);
}
