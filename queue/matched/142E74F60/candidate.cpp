// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D6B680;

void* sub_0000000142D6B680(Object_142D6B680*);   // 0x0000000142D6B680
void* sub_0000000142E80CA0(long long);   // 0x0000000142E80CA0
void* sub_0000000142E80CC0(long long*, long long);   // 0x0000000142E80CC0
void* sub_0000000142E80D00(long long*, long long);   // 0x0000000142E80D00
bool sub_0000000142E81590(void*, int);   // 0x0000000142E81590
bool sub_0000000142E88120(void*);   // 0x0000000142E88120
bool sub_0000000142E89010(void*);   // 0x0000000142E89010
bool sub_0000000142E89070(void*);   // 0x0000000142E89070

// 0x0000000142E74F60
void* sub_0000000142E74F60(void* pArg1, Object_142D6B680* pArg2, float fArg3)
{
    void* pLocal1 = sub_0000000142D6B680(pArg2);
    if (sub_0000000142E81590(pArg2, 8) && 1.0f > fArg3)
    {
        sub_0000000142E80CC0((long long*)(&pLocal1), (long long)sub_0000000142E80CA0(1));
        sub_0000000142E80CC0((long long*)(&pLocal1), (long long)sub_0000000142E80CA0(2));
        sub_0000000142E80CC0((long long*)(&pLocal1), (long long)sub_0000000142E80CA0(4));
        if (!sub_0000000142E88120(pArg1))
            sub_0000000142E80CC0((long long*)(&pLocal1), (long long)sub_0000000142E80CA0(0x1E000));
        sub_0000000142E80D00((long long*)(&pLocal1), 0x21800000);
    }
    if (!sub_0000000142E89010(pArg1))
        sub_0000000142E80CC0((long long*)(&pLocal1), (long long)sub_0000000142E80CA0(0x4000000));
    if (fArg3 != 1.0f && sub_0000000142E89070(pArg1))
        sub_0000000142E80CC0((long long*)(&pLocal1), (long long)sub_0000000142E80CA0(0x20000000));
    return pLocal1;
}
