// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_144027930;
struct Object_144027930_1;
struct Object_144026320;
struct Object_144026320
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};

void sub_0000000144026D10(D2RLoadingStrc*);   // 0x0000000144026D10
bool sub_0000000144027930(Object_144027930*, Object_144027930_1*);   // 0x0000000144027930

// 0x0000000144026320
void sub_0000000144026320(Object_144026320* pArg1, void* pArg2)
{
    if (sub_0000000144027930((Object_144027930*)pArg2, (Object_144027930_1*)(&pArg1->nA8)))
    {
        sub_0000000144026D10((D2RLoadingStrc*)pArg1);
    }
}
