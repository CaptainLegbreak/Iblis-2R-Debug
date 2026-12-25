// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B16D0;
struct Object_143FECA60;
struct Object_143FECA60
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    char _unk0x178[0x8];
    unsigned char n180;                 // 0x180
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140906570();   // 0x0000000140906570
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0

// 0x0000000143FECA60
void* sub_0000000143FECA60(Object_143FECA60* pArg1)
{
    pArg1->p170 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"LoadingScreen");
    return Erase(&pArg1->n180, sub_0000000140906570());
}
