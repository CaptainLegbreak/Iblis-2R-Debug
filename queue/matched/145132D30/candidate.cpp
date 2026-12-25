// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145132D30;
struct Object_145132D30_1;
struct Object_145132D30_2;
struct Object_145132D30_3;
struct Object_145132D30
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};
struct Object_145132D30_1
{
    void* _unk0x00[3];
};
struct Object_145132D30_2
{
    void* _unk0x00[3];
};
struct Object_145132D30_3
{
    void* p00;                          // 0x00
};
struct Interface_145132D30
{
    virtual void vf0();
};

bool sub_0000000145139150(void*, void*);   // 0x0000000145139150
void* sub_0000000145139420(void*);   // 0x0000000145139420
void sub_0000000145139440(void*);   // 0x0000000145139440
void sub_000000014513C890(void*, void*);   // 0x000000014513C890
void sub_000000014513CCC0(void*, void*);   // 0x000000014513CCC0

// 0x0000000145132D30
void sub_0000000145132D30(Object_145132D30* pArg1)
{
    void* pLocal1 = &pArg1->nE8;
    Object_145132D30_1 tLocal2;
    sub_000000014513C890(pLocal1, &tLocal2);
    Object_145132D30_2 tLocal3;
    sub_000000014513CCC0(pLocal1, &tLocal3);
    for (; sub_0000000145139150(&tLocal2, &tLocal3); sub_0000000145139440(&tLocal2))
    {
        Object_145132D30_3* pLocal4 = (Object_145132D30_3*)sub_0000000145139420(&tLocal2);
        ((Interface_145132D30*)pLocal4->p00)->vf0();
    }
}
