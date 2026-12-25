// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429A19C0;
struct Object_1429A19C0_1;
struct Object_1429A19C0
{
    int n00;                            // 0x00
};
struct Object_1429A19C0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

void* sub_000000014298D560(void*);   // 0x000000014298D560
int sub_000000014299E670(unsigned char*, long long, int);   // 0x000000014299E670
void sub_00000001429A4730(unsigned int);   // 0x00000001429A4730

// 0x00000001429A19C0
int sub_00000001429A19C0(Object_1429A19C0_1* pArg1, void* pArg2)
{
    int nLocal1 = ((Object_1429A19C0*)sub_000000014298D560(&pArg1->nC0))->n00;
    int nLocal2 = sub_000000014299E670((unsigned char*)(&pArg2), 8, nLocal1);
    sub_00000001429A4730(nLocal2);
    return nLocal2;
}
