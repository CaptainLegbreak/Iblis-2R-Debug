// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC2C50;
struct Vector_1401766B0;
struct Vector_1401766B0
{
    void* _unk0x00[3];
};

void* sub_0000000141062E70(void*, void*);   // 0x0000000141062E70
void Release_1401766B0(Vector_1401766B0*);   // 0x0000000141066C20
bool sub_0000000141384290(void*);   // 0x0000000141384290
void* sub_0000000141384540(void*);   // 0x0000000141384540
int sub_00000001413AE3A0(void*);   // 0x00000001413AE3A0
void sub_0000000142FC2C50(Object_142FC2C50*, int, int, void*);   // 0x0000000142FC2C50

// 0x0000000142FC2F90
int sub_0000000142FC2F90(Object_142FC2C50* pArg1, int nArg2, int nArg3)
{
    Vector_1401766B0 tLocal1;
    sub_0000000141062E70(&tLocal1, nullptr);
    sub_0000000142FC2C50(pArg1, nArg2, nArg3, &tLocal1);
    int nLocal2 = sub_0000000141384290(&tLocal1) ? sub_00000001413AE3A0(sub_0000000141384540(&tLocal1)) : -1;
    Release_1401766B0(&tLocal1);
    return nLocal2;
}
