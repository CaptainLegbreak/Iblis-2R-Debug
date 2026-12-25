// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414567B0;
struct Object_1414567B0_1;
struct Object_1414567B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
};
struct Object_1414567B0_1
{
    int _unk0x00[3];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x00000001414567B0
void* sub_00000001414567B0(Object_1414567B0* pArg1, void* pArg2)
{
    pArg1->n0C = 1;
    void* pLocal1 = sub_0000000140335550((void*)12, &pArg1->n00);
    *(Object_1414567B0_1*)pLocal1 = *(Object_1414567B0_1*)pArg2;
    return pArg1;
}
