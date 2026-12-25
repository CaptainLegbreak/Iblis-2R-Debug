// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct SChannelSsl;

extern SChannelSsl* s_instance;   // 0x000000014B8970A0
void* sub_0000000144B24400(void*, int);   // 0x0000000144B24400

// 0x0000000144B22EF0
void sub_0000000144B22EF0()
{
    if (s_instance)
    {
        void* pLocal1 = s_instance;
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = sub_0000000144B24400(pLocal1, 1);
        }
        else
        {
            pLocal2 = 0;
        }
        s_instance = 0;
    }
}
