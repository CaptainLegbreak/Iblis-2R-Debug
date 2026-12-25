// The code of 0x0000000140985B40 with other addresses and constants; the names are placeholders.
struct Object_14094AF20;
struct Object_14094AF20
{
    char _unk0x00[0x24];
};

void* sub_0000000140949410(void*, void*);   // 0x0000000140949410
void* sub_0000000140949EB0(void*);   // 0x0000000140949EB0
void* sub_000000014094A0C0(void*);   // 0x000000014094A0C0
void* sub_000000014094AF20(void*, Object_14094AF20*, Object_14094AF20*);   // 0x000000014094AF20

// 0x0000000140942C70
void* sub_0000000140942C70(void** pArg1, Object_14094AF20* pArg2, Object_14094AF20* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A0C0(&pArg4), ++pArg2)
    {
        Object_14094AF20 tLocal1;
        void* pLocal2 = sub_000000014094AF20(&pArg5, &tLocal1, pArg2);
        sub_0000000140949410(sub_0000000140949EB0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
