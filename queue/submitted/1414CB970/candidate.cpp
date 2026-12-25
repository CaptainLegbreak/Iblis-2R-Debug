// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414CB970;
struct Object_1414CB970_1;
struct Object_1414CB970
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1414CB970_1
{
    void* _unk0x00[3];
};

void* sub_00000001412BEF50(void*, void*);   // 0x00000001412BEF50
void* sub_00000001414B4E30(void*);   // 0x00000001414B4E30
void sub_00000001414C9000(void*, void*);   // 0x00000001414C9000
void* sub_00000001414CBDD0(void*);   // 0x00000001414CBDD0

// 0x00000001414CB970
void sub_00000001414CB970(Object_1414CB970* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001414CBDD0(&pArg1->n08);
    Object_1414CB970_1 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = sub_00000001412BEF50(pLocal2, sub_00000001414B4E30(pArg2));
    sub_00000001414C9000(pLocal1, pLocal4);
}
