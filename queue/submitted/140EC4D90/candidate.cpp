// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140EC4D90;
struct Object_140EC4D90_1;
struct Object_140EC4D90_2;
struct Object_140EC4D90
{
    void* p00;                          // 0x00
};
struct Object_140EC4D90_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
};
struct Object_140EC4D90_2
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};


// 0x0000000140EC4D90
void sub_0000000140EC4D90(Object_140EC4D90_2* pArg1, void* pArg2, Object_140EC4D90* pArg3)
{
    Object_140EC4D90_1* pLocal1 = (Object_140EC4D90_1*)pArg3->p00;
    pLocal1->n44 = pArg1->n170;
    pLocal1->n48 = 0;
}
