// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B19280;
struct Object_140B19280_1;
struct Object_140B19280_2;
struct Object_140B19280
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140B19280_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_140B19280_2
{
    char _unk0x00[0x19];
    unsigned char n19;                  // 0x19
};

void* sub_00000001403810B0(void*, void*, void*);   // 0x00000001403810B0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_0000000140B19640(void*);   // 0x0000000140B19640
bool sub_0000000140F44B20();   // 0x0000000140F44B20
// iblis: differs the caller takes one byte
void* sub_0000000141A00380();   // 0x0000000141A00380
extern "C" unsigned long long strlen(const char*);

// 0x0000000140B19280
void* sub_0000000140B19280(void* pArg1, int nArg2)
{
    void* pLocal1 = (void*)strlen((const char*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    unsigned long long nLocal2;
    if (pLocal1 >= (void*)255)
    {
        nLocal2 = 254;
    }
    else
    {
        nLocal2 = (unsigned long long)pLocal1;
    }
    Object_140B19280* pLocal3 = (Object_140B19280*)sub_0000000140B19640(sub_0000000141A00380());
    pLocal3->n00 = sub_00000001403D26B0((void*)(nLocal2 * 8 + 125));
    pLocal3->n04 = nArg2 + pLocal3->n00;
    pLocal3->p10 = 0;
    sub_00000001403810B0(&pLocal3->n18, pArg1, (void*)(nLocal2 + 1));
    ((Object_140B19280_2*)((char*)pLocal3 + nLocal2))->n19 = 0;
    pLocal3->n08 = (unsigned char)sub_0000000140F44B20();
    return pLocal3;
}
