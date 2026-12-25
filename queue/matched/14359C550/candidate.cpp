// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014359CBD0(void*, void*);   // 0x000000014359CBD0
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014359D420(void*);   // 0x000000014359D420
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014378FA70(void*);   // 0x000000014378FA70

// 0x000000014359C550
int sub_000000014359C550(void* pArg1)
{
    sub_000000014378FA70((void*)"TACT Curl Downloader Thread");
    void* pLocal1 = pArg1;
    for (;;)
    {
        int nLocal2;
        sub_000000014359CBD0(pLocal1, &nLocal2);
        if (sub_000000014359D420(pLocal1))
            break;
    }
    return 0;
}
