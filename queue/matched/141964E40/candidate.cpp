// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014ADD9BC8[];   // 0x000000014ADD9BC8
// iblis: differs only its bytes are used here
extern int g_000000014ADD9BCC;   // 0x000000014ADD9BCC
extern int g_000000014ADD9BD0;   // 0x000000014ADD9BD0
extern int g_000000014ADD9BD4;   // 0x000000014ADD9BD4
extern int g_000000014ADD9BD8;   // 0x000000014ADD9BD8
extern int g_000000014ADD9BDC;   // 0x000000014ADD9BDC
extern int g_000000014ADD9BE0;   // 0x000000014ADD9BE0
int fprintf(void*, void*, ...);   // 0x0000000140905B70
int sub_0000000143705CE0(unsigned char*, unsigned int*);   // 0x0000000143705CE0

// 0x0000000141964E40
void sub_0000000141964E40(void* pArg1)
{
    unsigned int nLocal1 = 64;
    unsigned char aLocal2[64];
    if (!sub_0000000143705CE0((unsigned char*)aLocal2, &nLocal1))
    {
        aLocal2[0] = 0;
    }
    fprintf(pArg1, (void*)"---------------------------------------------------------------\n");
    fprintf(pArg1, (void*)"%s Realm startup at %04d-%02d-%02d %02d:%02d:%02d.%03u\n", aLocal2, g_000000014ADD9BE0 + 0x76C, g_000000014ADD9BDC + 1, g_000000014ADD9BD8, g_000000014ADD9BD4, g_000000014ADD9BD0, g_000000014ADD9BCC, *(int*)g_000000014ADD9BC8 / 0xF4240);
    fprintf(pArg1, (void*)"---------------------------------------------------------------\n");
}
