// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419FB0B0;
struct Object_1419FB0B0
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001419FB1D0(long long, long long, unsigned char);   // 0x00000001419FB1D0

// 0x00000001419FB0B0
void* sub_00000001419FB0B0(long long nArg1, void* pArg2, Object_1419FB0B0* pArg3, unsigned char nArg4)
{
    return sub_00000001419FB1D0(nArg1, (long long)((char*)pArg2 - nArg1), pArg3->n00);
}
