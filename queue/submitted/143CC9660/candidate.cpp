// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CC9660;
struct Object_143CC9660
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

bool sub_0000000143CC9560(void*, void*, void*);   // 0x0000000143CC9560
bool sub_0000000143CC97F0(void*, void*);   // 0x0000000143CC97F0

// 0x0000000143CC9660
bool sub_0000000143CC9660(void* pArg1, void* pArg2)
{
    Object_143CC9660* pLocal1;
    sub_0000000143CC97F0(pArg1, &pLocal1);
    return sub_0000000143CC9560(pArg1, &pLocal1->n01, pArg2);
}
