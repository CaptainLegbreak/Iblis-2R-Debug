// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FC6C50;
struct Object_143FC6C50
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2917];
    unsigned char n2918;                // 0x2918
    char _unk0x2919[0x17];
    unsigned char n2930;                // 0x2930
};

void sub_0000000143FC69F0(void*);   // 0x0000000143FC69F0
void sub_0000000143FC6A60(void*);   // 0x0000000143FC6A60

// 0x0000000143FC6C50
void* sub_0000000143FC6C50(Object_143FC6C50* pArg1)
{
    sub_0000000143FC69F0(&pArg1->n00);
    sub_0000000143FC6A60(&pArg1->n2918);
    pArg1->n2930 = 0;
    return pArg1;
}
