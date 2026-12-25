// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F83400;
struct Object_140F83400_1;
struct Object_140F83400
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140F83400_1
{
    long long _unk0x00[18];
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_0000000141979DA0(int, int);   // 0x0000000141979DA0

// 0x0000000140F83400
bool sub_0000000140F83400(void* pArg1, Object_140F83400* pArg2)
{
    Object_140F83400_1 tLocal1;
    pArg2->p00 = sub_0000000140699710(sub_000000014035B680_Arg(&tLocal1, (void*)"ConsolePlay", (void*)11));
    pArg2->n08 = (unsigned char)sub_0000000141979DA0(sub_0000000140367E00(), 0);
    return true;
}
