// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000144837FF0(void*, void*);   // 0x0000000144837FF0
bool sub_00000001448380A0(void*, void*);   // 0x00000001448380A0
void* sub_00000001448380F0(void*);   // 0x00000001448380F0
void* sub_0000000144838110(void*);   // 0x0000000144838110
void* sub_0000000144838160(void*);   // 0x0000000144838160
void* sub_0000000144838190(void*);   // 0x0000000144838190

// 0x0000000144835720
void* sub_0000000144835720(void** pArg1, void* first, void* last, void* result)
{
    for (; sub_00000001448380A0(&first, &last); sub_0000000144838190(&result), sub_0000000144838160(&first))
    {
        void* pLocal1 = sub_00000001448380F0(&first);
        sub_0000000144837FF0(sub_0000000144838110(&result), pLocal1);
    }
    *pArg1 = result;
    return pArg1;
}
