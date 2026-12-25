// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F9F570;

void sub_0000000142F9F480(void*);   // 0x0000000142F9F480
void* sub_0000000142F9F570(Object_142F9F570*);   // 0x0000000142F9F570

// 0x0000000142F89230
void sub_0000000142F89230(void* pArg1, long long nArg2, unsigned char nArg3)
{
    for (; nArg2 > 0; --nArg2)
    {
        sub_0000000142F9F480(pArg1);
    }
    for (; nArg2 < 0; ++nArg2)
    {
        sub_0000000142F9F570((Object_142F9F570*)pArg1);
    }
}
