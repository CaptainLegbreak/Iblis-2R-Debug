// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DB1D0;
struct Object_1403DB850;
struct Object_1403DB850
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_00000001403DB1D0(Object_1403DB1D0*);   // 0x00000001403DB1D0
void sub_00000001403DB9A0(void*);   // 0x00000001403DB9A0

// 0x00000001403DB850
bool sub_00000001403DB850(Object_1403DB850* pArg1, unsigned char nArg2)
{
    if (sub_00000001403DB1D0((Object_1403DB1D0*)(&pArg1->n08)))
    {
        sub_00000001403DB9A0(pArg1);
    }
    return *(bool*)&nArg2;
}
