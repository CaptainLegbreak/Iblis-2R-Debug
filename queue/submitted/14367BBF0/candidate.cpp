// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149ADC7A0[];   // 0x0000000149ADC7A0
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0
extern "C" char* strchr(const char*, int);

// 0x000000014367BBF0
bool sub_000000014367BBF0(void* pArg1)
{
    return (!strchr((const char*)pArg1, 46) && !sub_000000014369FAA0(pArg1, g_0000000149ADC7A0)) == false ? 0 : 1;
}
