// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140EEB180;
struct Object_140EEB180_1;
struct Object_140EEB180_2;
struct Object_140EEB180
{
    void* p00;                          // 0x00
};
struct Object_140EEB180_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
};
struct Object_140EEB180_2
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};


// 0x0000000140EEB180
void AITHINK_InitializeAssassinSentry(Object_140EEB180_2* pArg1, void* pArg2, Object_140EEB180* pArg3)
{
    Object_140EEB180_1* pLocal1 = (Object_140EEB180_1*)pArg3->p00;
    pLocal1->n44 = pArg1->n170;
    pLocal1->n48 = -1;
}
