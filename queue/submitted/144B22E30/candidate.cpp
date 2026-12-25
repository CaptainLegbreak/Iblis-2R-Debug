// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct SChannelSsl;

extern SChannelSsl* s_instance;   // 0x000000014B8970A0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144B22FA0(void*);   // 0x0000000144B22FA0
int sub_0000000144B22FF0(void*);   // 0x0000000144B22FF0
void* sub_0000000144B24400(void*, int);   // 0x0000000144B24400

// 0x0000000144B22E30
int sub_0000000144B22E30()
{
    if (!s_instance)
    {
        void* pLocal1 = operator new(16);
        SChannelSsl* pLocal2 = pLocal1 ? (SChannelSsl*)sub_0000000144B22FA0(pLocal1) : nullptr;
        int nLocal3 = sub_0000000144B22FF0(pLocal2);
        if (nLocal3 != 0)
        {
            SChannelSsl* pLocal4 = pLocal2;
            void* pLocal5;
            if (pLocal4)
                pLocal5 = sub_0000000144B24400(pLocal4, 1);
            else
                pLocal5 = nullptr;
            return nLocal3;
        }
        s_instance = pLocal2;
    }
    return 0;
}
