// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403D2500(void*);   // 0x00000001403D2500
void sub_00000001403E4FF0(void*, void*);   // 0x00000001403E4FF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403D5480
void* sub_00000001403D5480(void** pArg1, void* pArg2)
{
    void* pLocal1 = *pArg1;
    void* pLocal2 = sub_00000001403D2500(pArg2);
    sub_00000001403E4FF0(pLocal1, pLocal2);
    return pArg1;
}
