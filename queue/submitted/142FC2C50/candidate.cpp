// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC2C50;
struct Object_142FC2C50_1;
struct Vector_1401766B0;
struct Object_142FC2C50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FC2C50
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Vector_1401766B0
{
    void* _unk0x00[2];
};

void* sub_0000000140C8AEF0(void*, void*, void*);   // 0x0000000140C8AEF0
void* sub_0000000141062E70(void*, void*);   // 0x0000000141062E70
void Release_1401766B0(Vector_1401766B0*);   // 0x0000000141066C20
void* sub_00000001410685B0(void*, void*);   // 0x00000001410685B0
void* sub_0000000142FCDFB0(void*, void*);   // 0x0000000142FCDFB0
void* sub_0000000142FD2540(void*);   // 0x0000000142FD2540
void* sub_0000000142FD2F40(void*, void*);   // 0x0000000142FD2F40

// 0x0000000142FC2C50
void sub_0000000142FC2C50(Object_142FC2C50* pArg1, int nArg2, int nArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000140C8AEF0(&pLocal1, &nArg2, &nArg3);
    void* pLocal2 = &pArg1->nF8;
    void* pLocal3 = sub_0000000142FD2F40(pLocal2, &pLocal1);
    Object_142FC2C50_1** pLocal4 = (Object_142FC2C50_1**)(&pLocal3);
    if ((void*)*pLocal4 != (void*)sub_0000000142FD2540(&pArg1->nF8))
    {
        sub_0000000142FCDFB0(pArg4, &(*pLocal4)->n08);
        return;
    }
    Vector_1401766B0 tLocal5;
    sub_0000000141062E70(&tLocal5, nullptr);
    sub_00000001410685B0(pArg4, &tLocal5);
    Release_1401766B0(&tLocal5);
}
