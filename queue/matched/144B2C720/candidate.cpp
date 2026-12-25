// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2D0B0;
struct Object_144B2DAF0;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144B2B7D0(void*, int);   // 0x0000000144B2B7D0
void* sub_0000000144B2C4B0(void*, void*);   // 0x0000000144B2C4B0
void sub_0000000144B2D070(void*, void*);   // 0x0000000144B2D070
void sub_0000000144B2D0B0(Object_144B2D0B0*, void*, void*);   // 0x0000000144B2D0B0
void sub_0000000144B2DAB0(void*, void*);   // 0x0000000144B2DAB0
void sub_0000000144B2DAF0(Object_144B2DAF0*, void*, void*);   // 0x0000000144B2DAF0

// 0x0000000144B2C720
void* sub_0000000144B2C720(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_0000000144B2C4B0(pArg1, (void*)96);
    void* pLocal2 = sub_0000000140335550((void*)96, pLocal1);
    Object_144B2D0B0* pLocal3 = (Object_144B2D0B0*)sub_0000000144B2B7D0(pLocal2, nArg2);
    if (pArg3)
    {
        if (pArg5 > nullptr)
            sub_0000000144B2D0B0(pLocal3, pArg3, pArg5);
        else
            sub_0000000144B2D070(pLocal3, pArg3);
    }
    if (pArg4)
    {
        if (pArg6 > nullptr)
            sub_0000000144B2DAF0((Object_144B2DAF0*)pLocal3, pArg4, pArg6);
        else
            sub_0000000144B2DAB0(pLocal3, pArg4);
    }
    return pLocal3;
}
