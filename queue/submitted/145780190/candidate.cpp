// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145780190;
struct Object_145780190
{
    void* _unk0x00[2];
};

void sub_0000000145781330(void*, void*, void*);   // 0x0000000145781330
void* sub_0000000145781E40(void*, void*);   // 0x0000000145781E40
void sub_0000000145785C10(void*);   // 0x0000000145785C10

// 0x0000000145780190
void* sub_0000000145780190(void* pArg1, void* pArg2)
{
    Object_145780190 tLocal1;
    sub_0000000145781330(pArg1, sub_0000000145781E40(&tLocal1, pArg2), 0);
    sub_0000000145785C10(&tLocal1);
    return pArg1;
}
