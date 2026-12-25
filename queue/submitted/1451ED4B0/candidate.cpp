// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451ED4B0;
struct Object_1451ED4B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};

void sub_00000001451ECF80(void*);   // 0x00000001451ECF80
void sub_00000001451ED180(void*);   // 0x00000001451ED180
bool sub_00000001451EE300(void*);   // 0x00000001451EE300
void sub_00000001451F95A0(void*);   // 0x00000001451F95A0

// 0x00000001451ED4B0
void sub_00000001451ED4B0(Object_1451ED4B0* pArg1)
{
    if (sub_00000001451EE300(&pArg1->n28))
    {
        sub_00000001451F95A0(&pArg1->n28);
    }
    sub_00000001451ED180(&pArg1->n28);
    sub_00000001451ECF80(&pArg1->n00);
}
