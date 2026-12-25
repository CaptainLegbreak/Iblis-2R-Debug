// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403EC490;
struct Object_1403EC490
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x817];
    unsigned char n840;                 // 0x840
};

void sub_00000001403EC2D0(void*);   // 0x00000001403EC2D0
void sub_00000001403EC370(void*);   // 0x00000001403EC370
void sub_00000001403EC430(void*);   // 0x00000001403EC430

// 0x00000001403EC490
void* sub_00000001403EC490(Object_1403EC490* pArg1)
{
    sub_00000001403EC370(&pArg1->n00);
    pArg1->p20 = (void*)0xFFFFFFFFFFFFFFFFULL;
    sub_00000001403EC2D0(&pArg1->n28);
    sub_00000001403EC430(&pArg1->n840);
    return pArg1;
}
