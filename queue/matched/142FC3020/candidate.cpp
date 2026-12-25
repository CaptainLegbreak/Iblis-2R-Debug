// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FC2D20;
struct Vector_1401766B0;
struct Object_142FC3020;
struct Object_142FC3020
{
    void* _unk0x00[3];
};

void* sub_0000000141062E70(void*, void*);   // 0x0000000141062E70
void Release_1401766B0(Vector_1401766B0*);   // 0x0000000141066C20
bool sub_0000000141384290(void*);   // 0x0000000141384290
void* sub_0000000141384540(void*);   // 0x0000000141384540
int sub_00000001413AE3A0(void*);   // 0x00000001413AE3A0
void sub_0000000142FC2D20(Object_142FC2D20*, void*, void*);   // 0x0000000142FC2D20

// 0x0000000142FC3020
int sub_0000000142FC3020(void* pArg1, void* pArg2)
{
    Object_142FC3020 tLocal1;
    sub_0000000141062E70(&tLocal1, 0);
    sub_0000000142FC2D20((Object_142FC2D20*)pArg1, pArg2, &tLocal1);
    int nLocal2 = sub_0000000141384290(&tLocal1) ? sub_00000001413AE3A0(sub_0000000141384540(&tLocal1)) : -1;
    Release_1401766B0((Vector_1401766B0*)(&tLocal1));
    return nLocal2;
}
