// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140AE9840(unsigned char, void*, void*, int, int, int, int, void*, void*);   // 0x0000000140AE9840
int sub_0000000140AE9A30(unsigned char, void*, int*, int, int, int, void*);   // 0x0000000140AE9A30
int sub_0000000140AE9C30(unsigned char, void*, int*, int, int, int, void*);   // 0x0000000140AE9C30
int sub_0000000140AE9DE0(unsigned char, void*, void*, int, int, int, void*);   // 0x0000000140AE9DE0
int sub_0000000140AE9EA0(unsigned char, void*, void*, int, int, int, void*);   // 0x0000000140AE9EA0
int sub_0000000140AE9F60(unsigned char, void*, void*, int, int, int, void*);   // 0x0000000140AE9F60

// 0x0000000140AE7FC0
bool sub_0000000140AE7FC0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6)
{
    void* pLocal1;
    switch (nArg6)
    {
    case 0:
        pLocal1 = (void*)sub_0000000140AE9A30;
        break;
    case 1:
        pLocal1 = (void*)sub_0000000140AE9C30;
        break;
    case 2:
        pLocal1 = (void*)sub_0000000140AE9DE0;
        break;
    case 3:
        pLocal1 = (void*)sub_0000000140AE9EA0;
        break;
    case 4:
        pLocal1 = (void*)sub_0000000140AE9F60;
        break;
    default:
        return false;
    }
    return sub_0000000140AE9840(nArg1, pArg2, pArg3, nArg4, 0, 0, 0, pLocal1, pArg5);
}
