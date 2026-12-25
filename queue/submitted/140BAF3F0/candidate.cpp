// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260

// 0x0000000140BAF3F0
int sub_0000000140BAF3F0(void* pArg1)
{
    if (sub_00000001403BD260(pArg1, (void*)"off"))
    {
        int nLocal1 = 1;
        FreeBuffer(*(Buffer*)pArg1);
        return nLocal1;
    }
    int nLocal2 = 0;
    FreeBuffer(*(Buffer*)pArg1);
    return nLocal2;
}
