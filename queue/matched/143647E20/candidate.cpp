// The code of 0x00000001457DA650 with other addresses and constants; the names are placeholders.
struct sub_000000014364DC50_Object;
struct Object_143647E20;
struct Object_143647E20
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* sub_000000014364DAC0(void*, void*);   // 0x000000014364DAC0
void sub_000000014364DC50(void*);   // 0x000000014364DC50
bool sub_0000000143649AC0(void*);   // 0x0000000143649AC0

// 0x0000000143647E20
unsigned char sub_0000000143647E20(Object_143647E20* pArg1)
{
    void* pLocal1;
    sub_000000014364DAC0(&pLocal1, &pArg1->n80);
    unsigned char nLocal2 = (unsigned char)sub_0000000143649AC0(pArg1);
    sub_000000014364DC50((sub_000000014364DC50_Object*)(&pLocal1));
    return (unsigned char)nLocal2;
}
