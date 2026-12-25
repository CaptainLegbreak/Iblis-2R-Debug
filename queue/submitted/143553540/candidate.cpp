// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143553540;
struct Object_143553540
{
    void* _unk0x00[3];
};

void sub_0000000143530FE0(void*);   // 0x0000000143530FE0
void* sub_0000000143531810(void*);   // 0x0000000143531810
void* sub_0000000143533070(void*, void*);   // 0x0000000143533070
void sub_0000000143553590(void*, unsigned char);   // 0x0000000143553590

// 0x0000000143553540
void sub_0000000143553540(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = pArg1;
    Object_143553540 tLocal2;
    sub_0000000143553590(sub_0000000143531810(sub_0000000143533070(pLocal1, &tLocal2)), nArg2);
    sub_0000000143530FE0(&tLocal2);
}
