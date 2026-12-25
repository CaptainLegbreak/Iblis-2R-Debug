// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143386630;
struct Object_143386630
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140362360(void*, void*, int);   // 0x0000000140362360
void* sub_00000001433B2D70(void*);   // 0x00000001433B2D70
void* sub_00000001433B3DF0(void*);   // 0x00000001433B3DF0

// 0x0000000143386630
void* sub_0000000143386630(void* pArg1, void* pArg2)
{
    return sub_0000000140362360(sub_00000001433B2D70(pArg2), &((Object_143386630*)((long long)sub_00000001433B3DF0(pArg2) << 1))->n00, 0);
}
