// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430D4F30;
struct Object_1430D4F30
{
    long long _unk0x00[5];
};

void* sub_0000000142C86B20(void*, void*);   // 0x0000000142C86B20
void sub_0000000142C9C9D0(void*);   // 0x0000000142C9C9D0
void* sub_00000001430D7850(void*);   // 0x00000001430D7850
void sub_00000001430DEE90(void*, void*);   // 0x00000001430DEE90

// 0x00000001430D4F30
void* sub_00000001430D4F30(void* pArg1, void* pArg2)
{
    Object_1430D4F30 tLocal2;
    void* pLocal1 = sub_0000000142C86B20(&tLocal2, sub_00000001430D7850(pArg2));
    sub_00000001430DEE90(pLocal1, pArg1);
    sub_0000000142C9C9D0(&tLocal2);
    return pArg1;
}
