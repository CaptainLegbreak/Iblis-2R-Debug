// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143847260;
struct Object_143847260
{
    char n00;                           // 0x00
};

void sub_00000001431F7C10(void*, void*, int);   // 0x00000001431F7C10

// 0x0000000143847260
void sub_0000000143847260(void* pArg1, unsigned long long nArg2)
{
    while (((Object_143847260*)nArg2)->n00)
    {
        sub_00000001431F7C10(pArg1, (void*)nArg2, 1);
        ++nArg2;
    }
    sub_00000001431F7C10(pArg1, (void*)nArg2, 1);
}
