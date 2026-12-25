// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3D370;
struct Object_143614230;
struct Object_143614230_1;
struct Object_143614230_2;
struct Object_143614230_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143614230_1
{
    Object_143614230_2* p00;                // 0x00
    void** p08;                             // 0x08
};
struct Object_143614230
{
    Object_143614230_2* p00;                // 0x00
    void** p08;                             // 0x08
};

void sub_0000000142A3D370(Object_142A3D370*);   // 0x0000000142A3D370
bool sub_00000001436141F0(void*);   // 0x00000001436141F0

// 0x0000000143614230
void sub_0000000143614230(Object_143614230_1* pArg1, Object_143614230* pArg2)
{
    if (sub_00000001436141F0(pArg2))
    {
        sub_0000000142A3D370((Object_142A3D370*)(&pArg1->p00));
        return;
    }
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->p00->p08 = &pArg1->p00;
    *pArg1->p08 = &pArg1->p00;
    sub_0000000142A3D370((Object_142A3D370*)(&pArg2->p00));
}
