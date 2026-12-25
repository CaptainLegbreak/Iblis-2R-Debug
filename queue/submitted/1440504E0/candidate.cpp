// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1440504E0;
struct Object_1440504E0
{
    int n00;                            // 0x00
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140781A80(void*);   // 0x0000000140781A80

// 0x00000001440504E0
unsigned char sub_00000001440504E0(void* pArg1, Object_1440504E0* pArg2, void* pArg3)
{
    if (false)
    {
        sub_0000000140781A80(pArg3);
    }
    pArg2->n00 = 0;
    unsigned char nLocal1 = 1;
    FreeBuffer(*(Buffer*)pArg3);
    return (unsigned char)nLocal1;
}
