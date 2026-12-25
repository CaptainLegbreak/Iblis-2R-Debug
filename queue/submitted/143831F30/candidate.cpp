// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001431F1890(void*, float);   // 0x00000001431F1890
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001431F2190(void*, unsigned short);   // 0x00000001431F2190
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001438340E0(void*, void*);   // 0x00000001438340E0

// 0x0000000143831F30
void* sub_0000000143831F30(void* pArg1, void* pArg2)
{
    float fLocal1;
    sub_00000001438340E0(pArg1, &fLocal1);
    unsigned char nLocal2;
    sub_00000001431F2190(pArg2, *(short*)sub_00000001431F1890(&nLocal2, fLocal1));
    return pArg1;
}
