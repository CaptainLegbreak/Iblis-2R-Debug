// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406097B0;
struct Object_1406097B0_1;
struct Object_1406097B0_2;
struct Object_1406097B0_3;
struct Object_1406097B0_4;
struct Object_1406097B0
{
    void* _unk0x00[3];
};
struct Object_1406097B0_1
{
    void* _unk0x00[3];
};
struct Object_1406097B0_2
{
    void* _unk0x00[3];
};
struct Object_1406097B0_3
{
    void* _unk0x00[3];
};
struct Object_1406097B0_4
{
    void* _unk0x00[3];
};

unsigned char sub_0000000140608F90(void*, void*, void*);   // 0x0000000140608F90
void* ErrorCode_1412C7280(void*, void*);   // 0x000000014060B700

// 0x00000001406097B0
void* sub_00000001406097B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1406097B0 tLocal2;
    void* pLocal1 = &tLocal2;
    if (sub_0000000140608F90(ErrorCode_1412C7280(pLocal1, pArg4), pArg1, pArg2))
    {
        Object_1406097B0_1 tLocal4;
        void* pLocal3 = &tLocal4;
        if (sub_0000000140608F90(ErrorCode_1412C7280(pLocal3, pArg4), pArg2, pArg3))
        {
            return pArg2;
        }
        else
        {
            Object_1406097B0_2 tLocal6;
            void* pLocal5 = &tLocal6;
            if (sub_0000000140608F90(ErrorCode_1412C7280(pLocal5, pArg4), pArg1, pArg3))
            {
                return pArg3;
            }
            else
            {
                return pArg1;
            }
        }
    }
    else
    {
        Object_1406097B0_3 tLocal8;
        void* pLocal7 = &tLocal8;
        if (sub_0000000140608F90(ErrorCode_1412C7280(pLocal7, pArg4), pArg1, pArg3))
        {
            return pArg1;
        }
        else
        {
            Object_1406097B0_4 tLocal10;
            void* pLocal9 = &tLocal10;
            if (sub_0000000140608F90(ErrorCode_1412C7280(pLocal9, pArg4), pArg2, pArg3))
            {
                return pArg3;
            }
            else
            {
                return pArg2;
            }
        }
    }
}
