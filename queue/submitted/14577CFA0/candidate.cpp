// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14577CFA0;
struct Object_14577CFA0
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403EB6D0(void*);   // 0x00000001403EB6D0
void* sub_000000014577CF30(void*, void*, void*);   // 0x000000014577CF30
void* sub_000000014577D400(void*);   // 0x000000014577D400

// 0x000000014577CFA0
void* sub_000000014577CFA0(void* pArg1, Object_14577CFA0* pArg2)
{
    sub_00000001403EB6D0(pArg2);
    void* pLocal1 = pArg1;
    sub_000000014577CF30(pLocal1, sub_000000014577D400(&pArg2->n00), 0);
    return pArg1;
}
