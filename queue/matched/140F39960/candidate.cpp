// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F39960;
struct Object_140F39960_1;
struct Object_140F39960_1
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_140F39960
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760

// 0x0000000140F39960
bool sub_0000000140F39960(Object_140F39960* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (!sub_00000001409A5180(pArg4, 20, 0) && !sub_00000001409A5180(pArg4, 20, 1))
    {
        if (nArg2 == 254)
        {
            void* pLocal1;
            if (pLocal1 = sub_0000000140C08760(pArg1->p08, pArg3, 0x20343367))
                return true;
            if (sub_00000001409A5180(pArg4, 20, 1))
                return true;
        }
        else if (nArg2 == 264)
        {
            Object_140F39960_1 tLocal2;
            if (tLocal2.p00 = sub_0000000140C08760(pArg1->p08, pArg3, 0x2034336A))
                return true;
        }
        else if (nArg2 == 245)
        {
            void* pLocal3 = sub_0000000140C08760(pArg1->p08, pArg3, 0x2034336A);
            if (pLocal3 && !sub_00000001409A5180(pArg4, 20, 2))
                return true;
            pLocal3 = sub_0000000140C08760(pArg1->p08, pArg3, 0x20343367);
            if (pLocal3 && !sub_00000001409A5180(pArg4, 20, 4))
                return true;
        }
    }
    return false;
}
