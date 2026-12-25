// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140474F70;
struct Object_140474F70_1;
struct Object_1404765A0;
struct Object_1404765A0
{
    void* _unk0x00[2];
};

void* sub_0000000140474F70(Object_140474F70_1*, Object_140474F70*, void*);   // 0x0000000140474F70
void* sub_000000014047A3E0(void*, void*);   // 0x000000014047A3E0

// 0x00000001404765A0
void* sub_00000001404765A0(void* pArg1, void* pArg2)
{
    Object_1404765A0 tLocal1;
    sub_0000000140474F70((Object_140474F70_1*)pArg1, (Object_140474F70*)pArg2, sub_000000014047A3E0(pArg2, &tLocal1));
    return pArg1;
}
