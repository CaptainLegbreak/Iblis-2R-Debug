// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140704840;
struct Object_140704840_1;
struct Object_140704840
{
    int n00;                            // 0x00
};
struct Object_140704840_1
{
    int n00;                            // 0x00
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140704840
void sub_0000000140704840(void* pArg1, Object_140704840* pArg2, Object_140704840_1* pArg3)
{
    int nLocal1 = sub_00000001409FBE30((UNIT*)pArg1) >> 3;
    int aLocal2[] = { 0, -1, -2, -1, 0, 1, 2, 1 };
    int aLocal3[] = { 2, 1, 0, -1, -2, -1, 0, 1 };
    pArg2->n00 = UnitGetGameX((UNIT*)pArg1) + aLocal2[nLocal1];
    pArg3->n00 = UnitGetGameY((UNIT*)pArg1) + aLocal3[nLocal1];
}
