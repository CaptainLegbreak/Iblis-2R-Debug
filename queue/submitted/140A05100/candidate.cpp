// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A04590;
struct Object_140A05100;
struct Object_140A05100
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xFB];
    unsigned char n18C;                 // 0x18C
};

void* sub_0000000140A04590(Object_140A04590*);   // 0x0000000140A04590
char* sub_0000000140A04B20(char*);   // 0x0000000140A04B20

// 0x0000000140A05100
void* sub_0000000140A05100(Object_140A05100* pArg1)
{
    sub_0000000140A04590((Object_140A04590*)(&pArg1->n90));
    sub_0000000140A04B20((char*)(&pArg1->n18C));
    return pArg1;
}
