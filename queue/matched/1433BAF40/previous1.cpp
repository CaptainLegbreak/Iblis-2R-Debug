// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001404D1230(void*, void*, void*, ...);   // 0x00000001404D1230

// 0x00000001433BAF40
int sub_00000001433BAF40(void* pArg1, int nArg2, void* pArg3, int nArg4)
{
    switch (nArg2)
    {
    case -1160773620:
        return sub_00000001404D1230(pArg3, (void*)(long long)nArg4, (void*)"Unsupported driver version - requires at least an NVIDIA R435 display driver.");
    case -1160773611:
        return sub_00000001404D1230(pArg3, (void*)(long long)nArg4, (void*)"Aftermath is incompatible with D3D API interception, such as PIX or Nsight Graphics.");
    case -1160773622:
        return sub_00000001404D1230(pArg3, (void*)(long long)nArg4, (void*)"Aftermath is incompatible with the D3D debug layer.");
    }
    return sub_00000001404D1230(pArg3, (void*)(long long)nArg4, (void*)"Aftermath Error 0x%x", nArg2);
}
