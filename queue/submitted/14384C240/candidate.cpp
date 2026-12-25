// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14384C240;
struct Object_14384C240
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014382FAF0(void*);   // 0x000000014382FAF0
void* sub_000000014382FB20(void*);   // 0x000000014382FB20
void* sub_000000014382FBB0(void*);   // 0x000000014382FBB0
void sub_0000000143844E50(void*, void*, unsigned char);   // 0x0000000143844E50
void sub_0000000143845790(void*, void*);   // 0x0000000143845790
void sub_000000014384CEC0(void*);   // 0x000000014384CEC0
void sub_000000014384F330(void*);   // 0x000000014384F330

// 0x000000014384C240
void sub_000000014384C240(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_000000014384F330(pArg1);
    sub_000000014382FBB0(pArg2);
    sub_000000014384CEC0(pArg1);
    sub_0000000143845790(sub_000000014382FAF0(pArg1), &((Object_14384C240*)sub_000000014382FB20(pArg2))->n00);
    unsigned char nLocal1;
    sub_0000000143844E50(pArg1, pArg2, nLocal1);
}
