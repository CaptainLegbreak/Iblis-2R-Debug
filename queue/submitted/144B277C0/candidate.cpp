// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B277C0;
struct Object_144B2CA40;
struct Object_144B2CA40_1;
struct Object_144B2DAF0;
struct Object_144B277C0
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void* sub_0000000144B2A9B0(void*);   // 0x0000000144B2A9B0
void* sub_0000000144B2B010(void*);   // 0x0000000144B2B010
void* sub_0000000144B2C720(void*, int, void*, void*, void*, void*);   // 0x0000000144B2C720
void sub_0000000144B2CA40(Object_144B2CA40_1*, Object_144B2CA40*);   // 0x0000000144B2CA40
bool sub_0000000144B2DA70(unsigned char);   // 0x0000000144B2DA70
void sub_0000000144B2DAF0(Object_144B2DAF0*, void*, void*);   // 0x0000000144B2DAF0
void* sub_0000000144B2DB30(void*);   // 0x0000000144B2DB30

// 0x0000000144B277C0
bool sub_0000000144B277C0(Object_144B277C0* pArg1, Object_144B2CA40_1* pArg2, bool** pArg3, bool* pArg4)
{
    if (0 != 1)
        *pArg3 = pArg4;
    bool* pLocal1 = *pArg3;
    unsigned char* pLocal2;
    if (0)
        pLocal2 = (unsigned char*)sub_0000000144B2B010(pArg3);
    else
        pLocal2 = (unsigned char*)sub_0000000144B2A9B0(pArg3);
    if (0)
    {
        if (0)
        {
            if (*(char*)((char*)pLocal2 - 1) == 32)
                --pLocal2;
        }
        else
        {
            while (sub_0000000144B2DA70(*(char*)((char*)pLocal2 - 1)))
            {
                --pLocal2;
            }
        }
    }
    if (0 != 1)
    {
        void* pLocal3 = &pArg1->n60;
        Object_144B2DAF0* pLocal4 = (Object_144B2DAF0*)sub_0000000144B2C720(pLocal3, 2, nullptr, nullptr, nullptr, nullptr);
        sub_0000000144B2DAF0(pLocal4, pLocal1, (void*)((long long)pLocal2 - (long long)pLocal1));
        sub_0000000144B2CA40(pArg2, (Object_144B2CA40*)pLocal4);
    }
    if (0 != 1 && !*(char*)sub_0000000144B2DB30(pArg2))
        sub_0000000144B2DAF0((Object_144B2DAF0*)pArg2, pLocal1, (void*)((long long)pLocal2 - (long long)pLocal1));
    if (0 != 1)
    {
        bool bLocal5 = **pArg3;
        *pLocal2 = 0;
        return bLocal5;
    }
    return **pArg3;
}
