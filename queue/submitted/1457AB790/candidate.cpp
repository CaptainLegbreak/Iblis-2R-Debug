// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457AB790;
struct Object_1457AB790_1;
struct Object_1457AB790;
struct Object_1457AB790
{
    void* _unk0x00[2];
};
struct Object_1457AB790_1
{
    void* _unk0x00[2];
};

void* sub_00000001457AC5C0(void*, void*);   // 0x00000001457AC5C0
void* sub_00000001457AD200(void*, void*, void*);   // 0x00000001457AD200

// 0x00000001457AB790
void* sub_00000001457AB790(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1457AB790_1 tLocal1;
    Object_1457AB790 tLocal2;
    tLocal2 = *(Object_1457AB790*)sub_00000001457AD200(&tLocal1, pArg2, pArg3);
    return sub_00000001457AC5C0(pArg1, &tLocal2);
}
