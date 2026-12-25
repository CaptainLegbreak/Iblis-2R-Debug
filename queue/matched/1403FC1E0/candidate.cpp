// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403FC1E0;
struct Object_1403FC1E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                  // 0x40
};

extern char g_0000000145BDF398[];   // 0x0000000145BDF398
void* sub_00000001403FC160(void*, int);   // 0x00000001403FC160

// 0x00000001403FC1E0
void* sub_00000001403FC1E0(Object_1403FC1E0* pArg1)
{
    sub_00000001403FC160(pArg1, 1);
    pArg1->p00 = g_0000000145BDF398;
    pArg1->n40 = 0;
    return pArg1;
}
