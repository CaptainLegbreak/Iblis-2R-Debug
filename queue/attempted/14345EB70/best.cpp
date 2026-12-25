// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345EA80_1;
struct Object_14345EB70;
struct Object_14345EB70_1;
struct Object_14345EB70_2;
struct Object_14345EB70_2
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_14345EB70_1
{
    char _unk0x00[0x8];
    Object_14345EA80_1* p08;                // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    char _unk0x30[0x8];
};
struct Object_14345EB70
{
    char _unk0x00[0xF0];
};

char sub_000000014345D2A0(int);   // 0x000000014345D2A0
void* sub_000000014345DDD0(void*, void*, void*, void*, void*, unsigned char, void*);   // 0x000000014345DDD0
void* sub_000000014345E020(void*, void*);   // 0x000000014345E020
void* sub_000000014345EA80(Object_14345EA80_1*, char(*)(void*,void*,void*,void*), void*, void*, void*, int*, int*);   // 0x000000014345EA80
void sub_0000000143460B80(void*);   // 0x0000000143460B80
void sub_0000000145348700(void*);   // 0x0000000145348700
char sub_0000000145354340(void*, void*);   // 0x0000000145354340

// 0x000000014345EB70
void* sub_000000014345EB70(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, int* pArg9, int* pArg10)
{
    Object_14345EB70 tLocal1;
    sub_000000014345DDD0(&tLocal1, pArg2, pArg1, pArg4, pArg3, 0, pArg10);
    void* pLocal2;
    while (pLocal2 = sub_000000014345E020(&tLocal1, pArg10))
    {
        Object_14345EB70_1 tLocal3;
        if (sub_0000000145354340(&tLocal3, pLocal2))
        {
            Object_14345EB70_2* pLocal4 = (Object_14345EB70_2*)sub_000000014345EA80(tLocal3.p08, (char(*)(void*,void*,void*,void*))pArg7, pArg8, pArg5, pArg6, pArg9, pArg10);
            if (pLocal4)
            {
                pLocal4->p20 = tLocal3.p20;
                pLocal4->p28 = tLocal3.p28;
                Object_14345EB70_2* pLocal5 = pLocal4;
                sub_0000000143460B80(&tLocal1);
                return pLocal5;
            }
            sub_0000000145348700(&tLocal3);
            if (sub_000000014345D2A0(*pArg10))
            {
                void* pLocal6 = nullptr;
                sub_0000000143460B80(&tLocal1);
                return pLocal6;
            }
            *pArg9 = 3;
        }
    }
    void* pLocal7 = nullptr;
    sub_0000000143460B80(&tLocal1);
    return pLocal7;
}
