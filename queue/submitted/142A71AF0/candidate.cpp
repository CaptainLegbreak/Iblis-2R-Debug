// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A71AF0;
struct Object_142A71AF0
{
    void* _unk0x00[2];
};

void* sub_00000001412B1D40(void*, void*);   // 0x00000001412B1D40
void* sub_00000001412C7A80(void*);   // 0x00000001412C7A80
// iblis: differs the result is used here
bool sub_0000000142A68730(void*, void*, void*);   // 0x0000000142A68730
void* sub_0000000142AA13F0(void*);   // 0x0000000142AA13F0

// 0x0000000142A71AF0
void* sub_0000000142A71AF0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_142A71AF0* pArg5)
{
    void* pLocal1 = sub_0000000142AA13F0(pArg3);
    void* pLocal2 = sub_0000000142AA13F0(pArg2);
    Object_142A71AF0 tLocal3;
    tLocal3 = *pArg5;
    Object_142A71AF0 tLocal4;
    tLocal4 = tLocal3;
    Object_142A71AF0 tLocal5;
    tLocal5 = tLocal4;
    if (sub_0000000142A68730(&tLocal5, pLocal2, pLocal1))
    {
        void* pLocal6 = sub_0000000142AA13F0(pArg4);
        void* pLocal7 = sub_0000000142AA13F0(pArg3);
        Object_142A71AF0 tLocal8;
        tLocal8 = *pArg5;
        Object_142A71AF0 tLocal9;
        tLocal9 = tLocal8;
        Object_142A71AF0 tLocal10;
        tLocal10 = tLocal9;
        if (sub_0000000142A68730(&tLocal10, pLocal7, pLocal6))
        {
            sub_00000001412B1D40(pArg1, pArg3);
            sub_00000001412C7A80(pArg2);
            sub_00000001412C7A80(pArg3);
            sub_00000001412C7A80(pArg4);
            return pArg1;
        }
        else
        {
            void* pLocal11 = sub_0000000142AA13F0(pArg4);
            void* pLocal12 = sub_0000000142AA13F0(pArg2);
            Object_142A71AF0 tLocal13;
            tLocal13 = *pArg5;
            Object_142A71AF0 tLocal14;
            tLocal14 = tLocal13;
            Object_142A71AF0 tLocal15;
            tLocal15 = tLocal14;
            if (sub_0000000142A68730(&tLocal15, pLocal12, pLocal11))
            {
                sub_00000001412B1D40(pArg1, pArg4);
                sub_00000001412C7A80(pArg2);
                sub_00000001412C7A80(pArg3);
                sub_00000001412C7A80(pArg4);
                return pArg1;
            }
            else
            {
                sub_00000001412B1D40(pArg1, pArg2);
                sub_00000001412C7A80(pArg2);
                sub_00000001412C7A80(pArg3);
                sub_00000001412C7A80(pArg4);
                return pArg1;
            }
        }
    }
    else
    {
        void* pLocal16 = sub_0000000142AA13F0(pArg4);
        void* pLocal17 = sub_0000000142AA13F0(pArg2);
        Object_142A71AF0 tLocal18;
        tLocal18 = *pArg5;
        Object_142A71AF0 tLocal19;
        tLocal19 = tLocal18;
        Object_142A71AF0 tLocal20;
        tLocal20 = tLocal19;
        if (sub_0000000142A68730(&tLocal20, pLocal17, pLocal16))
        {
            sub_00000001412B1D40(pArg1, pArg2);
            sub_00000001412C7A80(pArg2);
            sub_00000001412C7A80(pArg3);
            sub_00000001412C7A80(pArg4);
            return pArg1;
        }
        else
        {
            void* pLocal21 = sub_0000000142AA13F0(pArg4);
            void* pLocal22 = sub_0000000142AA13F0(pArg3);
            Object_142A71AF0 tLocal23;
            tLocal23 = *pArg5;
            Object_142A71AF0 tLocal24;
            tLocal24 = tLocal23;
            Object_142A71AF0 tLocal25;
            tLocal25 = tLocal24;
            if (sub_0000000142A68730(&tLocal25, pLocal22, pLocal21))
            {
                sub_00000001412B1D40(pArg1, pArg4);
                sub_00000001412C7A80(pArg2);
                sub_00000001412C7A80(pArg3);
                sub_00000001412C7A80(pArg4);
                return pArg1;
            }
            else
            {
                sub_00000001412B1D40(pArg1, pArg3);
                sub_00000001412C7A80(pArg2);
                sub_00000001412C7A80(pArg3);
                sub_00000001412C7A80(pArg4);
                return pArg1;
            }
        }
    }
    sub_00000001412C7A80(pArg2);
    sub_00000001412C7A80(pArg3);
    return sub_00000001412C7A80(pArg4);
}
