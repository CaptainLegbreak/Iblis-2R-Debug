// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B0B8D0;
struct Object_144B0B8D0
{
    void* _unk0x00[2];
};

void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
void* sub_00000001437305F0(void*, void*);   // 0x00000001437305F0
void* sub_0000000143730AE0(void*);   // 0x0000000143730AE0
void sub_0000000144B32010(void*, void*);   // 0x0000000144B32010

// 0x0000000144B0B8D0
void* sub_0000000144B0B8D0(void* pArg1)
{
    void* pLocal1;
    sub_0000000144B32010(&pLocal1, pArg1);
    Object_144B0B8D0 tLocal2;
    void* pLocal3;
    return sub_0000000143730AE0(sub_00000001437305F0(&tLocal2, sub_00000001408A7A40(&pLocal1, &pLocal3)));
}
