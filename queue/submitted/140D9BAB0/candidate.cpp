// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA1AE0;
struct Object_140D9BAB0;
struct Object_140D9BAB0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[4];
};

void sub_0000000140DA1AE0(Object_140DA1AE0*, unsigned char);   // 0x0000000140DA1AE0

// 0x0000000140D9BAB0
void sub_0000000140D9BAB0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D9BAB0 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.n08 = 5;
    tLocal1.p10 = pArg3;
    tLocal1.p18 = pArg2;
    sub_0000000140DA1AE0((Object_140DA1AE0*)(&tLocal1), 0);
}
