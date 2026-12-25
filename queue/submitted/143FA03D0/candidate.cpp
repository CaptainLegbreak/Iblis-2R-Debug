// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FA03D0;
struct Object_143FA03D0_1;
struct Object_143FA03D0_2;
struct Object_143FA03D0_3;
struct Object_143FA03D0_4;
struct Object_143FA03D0_4
{
    void* _unk0x00[5];
};
struct Object_143FA03D0_3
{
    void* _unk0x00[5];
};
struct Object_143FA03D0_2
{
    void* _unk0x00[5];
};
struct Object_143FA03D0_1
{
    void* _unk0x00[5];
};
struct Object_143FA03D0
{
    void* _unk0x00[5];
};

bool sub_0000000143F9FA60(void*, void*, void*);   // 0x0000000143F9FA60
void* sub_0000000143FA3730(void*, void*);   // 0x0000000143FA3730
void* sub_0000000143FA41F0(void*);   // 0x0000000143FA41F0
// iblis: differs the result is used here

// 0x0000000143FA03D0
void* sub_0000000143FA03D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143FA03D0 tLocal1;
    Object_143FA03D0* pLocal2 = &tLocal1;
    if (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal2, pArg4), pArg1, pArg2))
    {
        Object_143FA03D0_1 tLocal3;
        Object_143FA03D0_1* pLocal4;
        if (sub_0000000143F9FA60((pLocal4 = &tLocal3, sub_0000000143FA3730(pLocal4, pArg4)), pArg2, pArg3))
        {
            void* pLocal5 = pArg2;
            sub_0000000143FA41F0(pArg4);
            return pLocal5;
        }
        else
        {
            Object_143FA03D0_2 tLocal6;
            Object_143FA03D0_2* pLocal7 = &tLocal6;
            if (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal7, pArg4), pArg1, pArg3))
            {
                void* pLocal8 = pArg3;
                sub_0000000143FA41F0(pArg4);
                return pLocal8;
            }
            else
            {
                void* pLocal9 = pArg1;
                sub_0000000143FA41F0(pArg4);
                return pLocal9;
            }
        }
    }
    else
    {
        Object_143FA03D0_3 tLocal10;
        Object_143FA03D0_3* pLocal11 = &tLocal10;
        if (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal11, pArg4), pArg1, pArg3))
        {
            void* pLocal12 = pArg1;
            sub_0000000143FA41F0(pArg4);
            return pLocal12;
        }
        else
        {
            Object_143FA03D0_4 tLocal13;
            Object_143FA03D0_4* pLocal14 = &tLocal13;
            if (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal14, pArg4), pArg2, pArg3))
            {
                void* pLocal15 = pArg3;
                sub_0000000143FA41F0(pArg4);
                return pLocal15;
            }
            else
            {
                void* pLocal16 = pArg2;
                sub_0000000143FA41F0(pArg4);
                return pLocal16;
            }
        }
    }
    return sub_0000000143FA41F0(pArg4);
}
