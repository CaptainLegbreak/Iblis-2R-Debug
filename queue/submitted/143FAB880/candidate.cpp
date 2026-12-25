// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2Record1403C3FE0Strc;
struct Object_140646EC0_1;
struct Object_143FAB880;
struct Object_143FAB880
{
    char _unk0x00[0x108];
};
struct Buffer
{
    char _unk0x00[0x28];
};

bool FreeBuffer(Buffer&);   // 0x0000000140335510
// iblis: differs the result is used here
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_000000014046D9B0(void*);   // 0x000000014046D9B0
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
void* sub_0000000140479B10(void*, void*);   // 0x0000000140479B10
void* sub_0000000140479BC0(void*);   // 0x0000000140479BC0
bool sub_0000000140641F10(void*, void*);   // 0x0000000140641F10
bool sub_0000000140642710(void*, unsigned char);   // 0x0000000140642710
void* sub_0000000140646A90(void*);   // 0x0000000140646A90
void* sub_0000000140646EC0(Object_140646EC0_1*);   // 0x0000000140646EC0
void sub_0000000143FAB5A0(void*, void*);   // 0x0000000143FAB5A0

// 0x0000000143FAB880
unsigned char sub_0000000143FAB880(void** pArg1, D2Record1403C3FE0Strc* pArg2)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, sub_0000000140479AF0(pArg2));
    if (sub_0000000140642710(&tLocal1, 1))
    {
        unsigned char nLocal2 = 0;
        FreeBuffer(tLocal1);
        return nLocal2;
    }
    Object_140646EC0_1* pLocal3 = (Object_140646EC0_1*)sub_0000000140479BC0(pArg2);
    Object_143FAB880* pLocal4 = (Object_143FAB880*)sub_0000000140646A90(pLocal3);
    for (Object_143FAB880* pLocal5 = (Object_143FAB880*)sub_0000000140646EC0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_143FAB880* pLocal6 = pLocal4;
        Buffer tLocal7;
        bool bLocal8 = sub_0000000140642710(sub_0000000140479B10(pLocal6, &tLocal7), 1);
        FreeBuffer(tLocal7);
        if (bLocal8)
        {
            unsigned char nLocal9 = 0;
            FreeBuffer(tLocal1);
            return nLocal9;
        }
    }
    void* pLocal10 = *pArg1;
    if (sub_0000000140641F10(pLocal10, pArg2))
    {
        sub_0000000143FAB5A0(pArg1, &tLocal1);
        sub_000000014046D9B0(pArg2);
        unsigned char nLocal11 = 1;
        FreeBuffer(tLocal1);
        return nLocal11;
    }
    else
    {
        unsigned char nLocal12 = 0;
        FreeBuffer(tLocal1);
        return nLocal12;
    }
    return FreeBuffer(tLocal1);
}
