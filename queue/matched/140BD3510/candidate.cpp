// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BD3510;
struct Object_140BD3510_1;
struct Object_140BD3510
{
    unsigned char n00;                  // 0x00
};
struct Object_140BD3510_1
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140BD3450(void*, unsigned char);   // 0x0000000140BD3450

// 0x0000000140BD3510
void* sub_0000000140BD3510(unsigned long long nArg1, unsigned long long nArg2, int nArg3)
{
    if (nArg3 <= 0)
    {
        return 0;
    }
    ((Object_140BD3510*)nArg1)->n00 = 48;
    ++nArg1;
    ((Object_140BD3510*)nArg1)->n00 = 120;
    ++nArg1;
    while (nArg3)
    {
        sub_0000000140BD3450((void*)nArg1, ((Object_140BD3510_1*)nArg2)->n00);
        nArg1 += 2;
        ++nArg2;
        --nArg3;
    }
    ((Object_140BD3510*)nArg1)->n00 = 0;
    return (void*)nArg1;
}
