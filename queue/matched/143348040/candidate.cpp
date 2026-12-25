// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143348040;
struct Object_143348040
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_000000014330B150(void*, int);   // 0x000000014330B150

// 0x0000000143348040
void sub_0000000143348040(void* pArg1, unsigned char nArg2)
{
    Object_143348040* pLocal1 = (Object_143348040*)sub_000000014330B150((char*)pArg1 - 32, 43);
    pLocal1->n10 = nArg2;
}
