// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403EC690;
struct Object_1403EC690
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x817];
    unsigned char n840;                 // 0x840
};

void sub_00000001403EC5E0(void*);   // 0x00000001403EC5E0
void sub_00000001403EC630(void*);   // 0x00000001403EC630
void sub_00000001403EC670(void*);   // 0x00000001403EC670

// 0x00000001403EC690
void sub_00000001403EC690(Object_1403EC690* pArg1)
{
    sub_00000001403EC670(&pArg1->n840);
    sub_00000001403EC5E0(&pArg1->n28);
    sub_00000001403EC630(&pArg1->n00);
}
