// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140EEB470;
struct Object_140EEB470_1;
struct Object_140EEB470
{
    void* p00;                          // 0x00
};
struct Object_140EEB470_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};


// 0x0000000140EEB470
void AITHINK_InitializeBladeCreeper(void* pArg1, void* pArg2, Object_140EEB470* pArg3)
{
    Object_140EEB470_1* pLocal1 = (Object_140EEB470_1*)pArg3->p00;
    pLocal1->n44 = -1;
    pLocal1->n48 = 1;
    pLocal1->n4C = 0;
}
