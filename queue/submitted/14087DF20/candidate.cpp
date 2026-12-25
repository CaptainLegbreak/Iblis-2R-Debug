// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14087DF20;
struct Object_14087DF20
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_000000014087DA20(void*, int, int);   // 0x000000014087DA20
float sub_000000014087DEB0(void*, void*);   // 0x000000014087DEB0
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0

// 0x000000014087DF20
void sub_000000014087DF20(void* pArg1, Buffer* pArg2, int nArg3, unsigned char nArg4)
{
    Object_14087DF20 tLocal1;
    Object_14087DF20* pLocal2 = &tLocal1;
    sub_000000014087DEB0(pArg1, D2Value1414FAA90Strc(pLocal2, pArg2));
    sub_00000001429968F0(1e+01f);
    sub_000000014087DA20(pArg1, nArg3, 0);
    if (nArg4)
    {
        sub_000000014087DA20(pArg1, nArg3, 1);
        sub_000000014087DA20(pArg1, nArg3, 2);
    }
    sub_00000001429969A0(1e+01f);
    FreeBuffer(*pArg2);
}
