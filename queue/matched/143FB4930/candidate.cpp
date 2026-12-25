// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FB4930;
struct Object_143FB4930
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
};

void sub_0000000143FBA1C0(void*);   // 0x0000000143FBA1C0
void sub_0000000143FBC760(void*);   // 0x0000000143FBC760
void sub_0000000143FBC7D0(void*);   // 0x0000000143FBC7D0
void sub_0000000143FBD970(void*);   // 0x0000000143FBD970

// 0x0000000143FB4930
void sub_0000000143FB4930(Object_143FB4930* pArg1)
{
    sub_0000000143FBC7D0(&pArg1->n40);
    sub_0000000143FBC760(&pArg1->n18);
    sub_0000000143FBD970(&pArg1->n40);
    sub_0000000143FBA1C0(&pArg1->n60);
}
