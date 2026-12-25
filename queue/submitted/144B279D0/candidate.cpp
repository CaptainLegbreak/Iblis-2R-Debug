// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B279D0;
struct Object_144B279D0_1;
struct Object_144B279D0
{
    Object_144B279D0_1* p00;            // 0x00
};
struct Object_144B279D0_1
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};


// 0x0000000144B279D0
void sub_0000000144B279D0(void* pArg1, Object_144B279D0* pArg2)
{
    if (((unsigned char*)pArg2->p00)[0] == 239 && ((unsigned char*)pArg2->p00)[1] == 187 && ((unsigned char*)pArg2->p00)[2] == 191)
    {
        pArg2->p00 = (Object_144B279D0_1*)(&pArg2->p00->n03);
    }
}
