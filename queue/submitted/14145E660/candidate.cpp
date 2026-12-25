// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14145E660;
struct Object_14145E660
{
    char _unk0x00[0x60];
};

bool sub_0000000140362310(char*);   // 0x0000000140362310
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620
void* sub_0000000140A8D360(unsigned char, int);   // 0x0000000140A8D360

// 0x000000014145E660
void* sub_000000014145E660(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4)
{
    Object_14145E660 tLocal1;
    sub_00000001405715E0(&tLocal1);
    void* pLocal2 = sub_0000000140A8D360(nArg3, nArg4);
    if (sub_0000000140362310((char*)pLocal2))
        pLocal2 = (void*)"?\??";
    sub_00000001404109E0(&tLocal1, (void*)"%s (%d)", pLocal2, nArg4);
    sub_00000001405D8620(pArg2, &tLocal1);
    sub_0000000140572060(&tLocal1);
    return pArg2;
}
