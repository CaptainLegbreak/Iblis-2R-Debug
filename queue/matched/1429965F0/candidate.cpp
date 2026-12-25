// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429965F0;
struct Object_1429965F0
{
    char _unk0x00[0x1C0];
    float f1C0;                         // 0x1C0
    char _unk0x1C4[0x24];
    unsigned char n1E8;                 // 0x1E8
};

void* sub_000000014298C300();   // 0x000000014298C300
void sub_00000001429C7B00(void*, void*);   // 0x00000001429C7B00

// 0x00000001429965F0
void sub_00000001429965F0(float fArg1)
{
    Object_1429965F0* pLocal1 = (Object_1429965F0*)sub_000000014298C300();
    pLocal1->f1C0 = fArg1;
    void* pLocal2 = &pLocal1->n1E8;
    sub_00000001429C7B00(pLocal2, &fArg1);
}
