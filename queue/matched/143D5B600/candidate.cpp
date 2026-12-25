// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D60450;
struct Object_143D5B600;
struct Object_143D5B600
{
    void* _unk0x00[6];
};

void sub_0000000143D60450(Object_143D60450*, unsigned char, void*);   // 0x0000000143D60450
void* sub_0000000143D647E0(void*, void*, void*, void*, void*, void*);   // 0x0000000143D647E0

// 0x0000000143D5B600
void sub_0000000143D5B600(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_143D5B600 tLocal2;
    void* pLocal1 = sub_0000000143D647E0(&tLocal2, pArg2, pArg3, pArg4, pArg5, pArg6);
    unsigned char nLocal4;
    unsigned char nLocal3 = nLocal4;
    sub_0000000143D60450((Object_143D60450*)pArg1, nLocal3, pLocal1);
}
