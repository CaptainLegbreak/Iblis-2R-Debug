// Starting point from Iblis-2R, Release 0x140ACA310 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Downloader_140ACA310
{
    char unk0x00[0xD8];
    volatile bool bStop;                    // 0xD8
};

void sub_000000014378FA70(const char* szName);   // 0x000000014378FA70
void sub_0000000140ACB7A0(Downloader_140ACA310* pDownloader, void** ppState);

// 0x000000014359C550
unsigned int sub_000000014359C550(Downloader_140ACA310* pDownloader)
{
    sub_000000014378FA70("TACT Curl Downloader Thread");
    do
    {
        void* pState;
        sub_0000000140ACB7A0(pDownloader, &pState);
    }
    while (!pDownloader->bStop);

    return 0;
}
