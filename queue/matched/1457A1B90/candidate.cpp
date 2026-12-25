// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001403B3090(void*, void*, void*);   // 0x00000001403B3090
void* sub_00000001403B5300(void*);   // 0x00000001403B5300
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001457A29E0(void**, void*);   // 0x00000001457A29E0

// 0x00000001457A1B90
void* sub_00000001457A1B90(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_00000001403B3090(&pArg5, sub_00000001457A29E0(&pArg1, (void*)nLocal1), pArg4))
            break;
        void* pLocal2 = sub_00000001403B5300(sub_00000001457A29E0(&pArg1, (void*)nLocal1));
        String_000000014005D040(sub_00000001457A29E0(&pArg1, (void*)nArg3), pLocal2);
        nArg3 = nLocal1;
    }
    void* pLocal3 = sub_00000001403B5300(pArg4);
    return String_000000014005D040(sub_00000001457A29E0(&pArg1, (void*)nArg3), pLocal3);
}
