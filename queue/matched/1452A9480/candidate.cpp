// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452A9480;
struct Object_1452A9480
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0

// 0x00000001452A9480
void* sub_00000001452A9480(void* pArg1, Object_1452A9480* pArg2)
{
    void* pLocal1 = sub_00000001403BD1A0(pArg1, (void*)"Error(");
    int nLocal2 = pArg2->n00;
    void* pLocal3 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal1, nLocal2), (void*)", ");
    int nLocal4 = pArg2->n04;
    return sub_00000001403BD1A0(sub_0000000144A359F0(pLocal3, nLocal4), (void*)")");
}
