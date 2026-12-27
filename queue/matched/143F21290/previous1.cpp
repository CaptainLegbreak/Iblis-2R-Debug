// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F21290;
struct Object_143F21290
{
    char _unk0x00[0x300];
    void* p300;                         // 0x300
    int n308;                           // 0x308
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_0000000143FB4990(void*, int);   // 0x0000000143FB4990

// 0x0000000143F21290
int sub_0000000143F21290(Object_143F21290* pArg1)
{
    if (pArg1->p300)
    {
        void* pLocal1 = pArg1->p300;
        return sub_0000000140382210(sub_0000000143FB4990(pLocal1, pArg1->n308));
    }
    return 0;
}
