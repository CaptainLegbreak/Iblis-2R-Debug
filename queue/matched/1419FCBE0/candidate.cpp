// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419FCBE0;
struct Object_1419FCBE0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_000000014197A970(int);   // 0x000000014197A970
bool sub_00000001437092B0(void*, void*);   // 0x00000001437092B0
void* sub_00000001437095E0();   // 0x00000001437095E0
int sub_000000014370A5E0(unsigned char, float, float);   // 0x000000014370A5E0

// 0x00000001419FCBE0
void sub_00000001419FCBE0(Object_1419FCBE0* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001437095E0();
    void* pLocal2 = sub_000000014197A970(nArg2);
    unsigned char nLocal3 = (unsigned char)sub_00000001437092B0(pLocal1, pLocal2);
    sub_000000014370A5E0(nLocal3, 0.0f, 0.0f);
    pArg1->n28 = 1;
}
