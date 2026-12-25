// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F15DE0;
struct Object_143F15DE0_1;
struct Object_143F15DE0
{
    void* _unk0x00[2];
};
struct Object_143F15DE0_1
{
    void* _unk0x00[3];
};

void sub_0000000140366F00(void*);   // 0x0000000140366F00
void sub_0000000141633360(void*, void*);   // 0x0000000141633360
void sub_0000000143F19A00(void*, void*, void*);   // 0x0000000143F19A00
void* sub_0000000143F1B190(void*, void*);   // 0x0000000143F1B190
void sub_0000000143F1C040(void*);   // 0x0000000143F1C040

// 0x0000000143F15DE0
void* sub_0000000143F15DE0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_143F15DE0 tLocal2;
    Object_143F15DE0_1 tLocal3;
    sub_0000000143F19A00(&tLocal2, sub_0000000143F1B190(&tLocal3, &pLocal1), 0);
    sub_0000000141633360(pArg2, &tLocal2);
    sub_0000000140366F00(&tLocal2);
    sub_0000000143F1C040(&tLocal3);
    return pArg2;
}
