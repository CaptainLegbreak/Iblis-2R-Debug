// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429A2340;

void* sub_00000001429A1CE0(void*);   // 0x00000001429A1CE0
void sub_00000001429A2340(Object_1429A2340*);   // 0x00000001429A2340

// 0x00000001429955B0
void sub_00000001429955B0(void* pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = sub_00000001429A1CE0(pArg1);
        if (pLocal1)
        {
            sub_00000001429A2340((Object_1429A2340*)pLocal1);
        }
        return;
    }
    sub_00000001429A2340(0);
}
