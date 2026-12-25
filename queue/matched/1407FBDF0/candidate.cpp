// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1407FBDF0;
struct Object_1407FBDF0_1;
struct Object_1407FBDF0
{
    int n00;                            // 0x00
};
struct Object_1407FBDF0_1
{
    void* _unk0x00[36];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
bool sub_000000014036A8A0(void*);   // 0x000000014036A8A0
void* sub_0000000140383FB0_Arg(void*, void*, void*);   // 0x0000000140383FB0
void sub_00000001407567D0(int, unsigned char);   // 0x00000001407567D0

// 0x00000001407FBDF0
bool sub_00000001407FBDF0(Object_1407FBDF0* pArg1)
{
    sub_00000001407567D0(pArg1->n00, 0);
    Object_1407FBDF0_1 tLocal2;
    void* pLocal1 = &tLocal2;
    int nLocal3;
    return sub_000000014036A8A0(sub_0000000140383FB0_Arg(pLocal1, (void*)"god 0", sub_0000000140335370(&nLocal3)));
}
