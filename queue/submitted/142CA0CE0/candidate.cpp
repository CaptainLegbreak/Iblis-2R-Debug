// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CA0CE0;
struct Object_142CA0CE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x337];
    unsigned char n368;                 // 0x368
};

void sub_00000001412C77D0(void*);   // 0x00000001412C77D0
void sub_0000000142C9C5D0(void*);   // 0x0000000142C9C5D0
void sub_0000000142C9C750(void*);   // 0x0000000142C9C750

// 0x0000000142CA0CE0
void sub_0000000142CA0CE0(Object_142CA0CE0* pArg1)
{
    sub_0000000142C9C750(&pArg1->n368);
    sub_0000000142C9C5D0(&pArg1->n30);
    sub_00000001412C77D0(&pArg1->n00);
}
