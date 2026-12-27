// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Settings_140E837C0;

void* sub_0000000143532A80(long long*);   // 0x0000000143532A80
void* IntSettings(void*, long long);   // 0x0000000143541EC0
void sub_0000000143542850(Settings_140E837C0*, Settings_140E837C0*);   // 0x0000000143542850

// 0x0000000143595950
void* sub_0000000143595950(void* pArg1, void* pArg2)
{
    IntSettings(pArg1, (long long)sub_0000000143532A80((long long*)pArg2));
    sub_0000000143542850((Settings_140E837C0*)pArg1, (Settings_140E837C0*)pArg2);
    return pArg1;
}
