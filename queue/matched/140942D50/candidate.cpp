// The code of 0x0000000140942E60 with other addresses and constants; the names are placeholders.
struct Object_14094B0B0;
struct Object_14094B0B0
{
    char _unk0x00[0xC8];
};

void* sub_0000000140949470(void*, void*);   // 0x0000000140949470
void* sub_0000000140949EC0(void*);   // 0x0000000140949EC0
void* sub_000000014094A0D0(void*);   // 0x000000014094A0D0
void* sub_000000014094B0B0(void*, Object_14094B0B0*, Object_14094B0B0*);   // 0x000000014094B0B0

// 0x0000000140942D50
void* sub_0000000140942D50(void** pArg1, Object_14094B0B0* pArg2, Object_14094B0B0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A0D0(&pArg4), ++pArg2)
    {
        Object_14094B0B0 tLocal1;
        void* pLocal2 = sub_000000014094B0B0(&pArg5, &tLocal1, pArg2);
        sub_0000000140949470(sub_0000000140949EC0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
