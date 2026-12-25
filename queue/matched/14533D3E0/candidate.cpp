// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall htonl(int);
struct Object_14533D3E0;
struct Object_14533D3E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    int n18;                            // 0x18
};


// 0x000000014533D3E0
void sub_000000014533D3E0(Object_14533D3E0* pArg1)
{
    pArg1->n00 = htonl(pArg1->n00);
    pArg1->n04 = htonl(pArg1->n04);
    pArg1->n08 = htonl(pArg1->n08);
    pArg1->n0C = htonl(pArg1->n0C);
    pArg1->n18 = htonl(pArg1->n18);
}
