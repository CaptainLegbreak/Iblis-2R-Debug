// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CD5D00;
struct Object_143CD6330;
struct Object_143CD61A0;
struct Object_143CD61A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x6F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x67];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x7];
    int nE0;                            // 0xE0
};

void* sub_00000001403D4130(void*);   // 0x00000001403D4130
void* sub_0000000143CD5D00(Object_143CD5D00*);   // 0x0000000143CD5D00
void* sub_0000000143CD6330(Object_143CD6330*);   // 0x0000000143CD6330

// 0x0000000143CD61A0
void* sub_0000000143CD61A0(Object_143CD61A0* pArg1)
{
    sub_0000000143CD6330((Object_143CD6330*)(&pArg1->n00));
    sub_0000000143CD5D00((Object_143CD5D00*)(&pArg1->n70));
    sub_00000001403D4130(&pArg1->nD8);
    pArg1->nE0 = 0;
    return pArg1;
}
