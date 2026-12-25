// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403851E0;
struct Object_1403851E0_2;
struct Object_1408746A0;
struct Object_1408746A0
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x17];
    int n138;                           // 0x138
};

void* sub_00000001403851E0(Object_1403851E0*, Object_1403851E0_2*);   // 0x00000001403851E0
void* sub_0000000140444460(void*);   // 0x0000000140444460
void* sub_0000000140873CC0(void*, void*);   // 0x0000000140873CC0
void* sub_0000000140875E10(void*);   // 0x0000000140875E10

// 0x00000001408746A0
void* sub_00000001408746A0(Object_1408746A0* pArg1, void* pArg2)
{
    if ((void*)(long long)pArg1->n138 < sub_0000000140875E10(&pArg1->n120))
    {
        void* pLocal1 = &pArg1->n120;
        sub_00000001403851E0((Object_1403851E0*)pArg2, (Object_1403851E0_2*)sub_0000000140873CC0(pLocal1, (void*)(long long)pArg1->n138));
        return pArg2;
    }
    sub_0000000140444460(pArg2);
    return pArg2;
}
