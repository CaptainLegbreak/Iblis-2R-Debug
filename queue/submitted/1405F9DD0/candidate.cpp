// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B19450;
struct Object_140B19480;

void TEXT_FreeTextBox(void*);   // 0x00000001405FB9C0
void sub_0000000140B19370(void*);   // 0x0000000140B19370
void* sub_0000000140B19450(Object_140B19450*);   // 0x0000000140B19450
void sub_0000000140B19480(Object_140B19480*, void*);   // 0x0000000140B19480

// 0x00000001405F9DD0
void sub_00000001405F9DD0(void* pArg1)
{
    void* pLocal1 = sub_0000000140B19450((Object_140B19450*)pArg1);
    if (pLocal1)
    {
        void* pLocal2 = pLocal1;
        TEXT_FreeTextBox(pLocal2);
        sub_0000000140B19480((Object_140B19480*)pArg1, 0);
    }
    sub_0000000140B19370(pArg1);
}
