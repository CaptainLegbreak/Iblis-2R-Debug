// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143CE8880(void*, int);   // 0x0000000143CE8880
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143CFE7A0(void*);   // 0x0000000143CFE7A0
int sub_0000000143DD1460(void*, void*);   // 0x0000000143DD1460
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143CE87F0
bool sub_0000000143CE87F0(void* pArg1, int nArg2, int nArg3)
{
    bool bLocal1 = false;
    void* pLocal2 = sub_0000000143CE8880(pArg1, nArg2);
    if (pLocal2)
    {
        int nLocal3 = 0;
        if (!sub_0000000143DD1460(sub_0000000143CFE7A0(pLocal2), &nLocal3))
            bLocal1 = nLocal3 == nArg3;
    }
    return bLocal1;
}
