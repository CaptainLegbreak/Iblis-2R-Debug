// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429A1A20;
struct Object_1429A1A20_1;
struct Object_1429A1A20
{
    int n00;                            // 0x00
};
struct Object_1429A1A20_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

void* sub_000000014298D560(void*);   // 0x000000014298D560
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014299E670(unsigned char*, long long, int);   // 0x000000014299E670
void sub_00000001429A4730(unsigned int);   // 0x00000001429A4730

// 0x00000001429A1A20
int sub_00000001429A1A20(Object_1429A1A20_1* pArg1, int nArg2)
{
    int nLocal2 = ((Object_1429A1A20*)sub_000000014298D560(&pArg1->nC0))->n00;
    int nLocal1 = sub_000000014299E670((unsigned char*)(&nArg2), 4, nLocal2);
    sub_00000001429A4730(nLocal1);
    return nLocal1;
}
