// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC9560;
struct Object_143CC9560
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000143CD7210(void*, void*);   // 0x0000000143CD7210
void* sub_0000000143CD75A0(void*, void*);   // 0x0000000143CD75A0
void* sub_0000000143CDE150(void*);   // 0x0000000143CDE150

// 0x0000000143CC9560
bool sub_0000000143CC9560(void* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    for (unsigned int nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_0000000143CDE150(&((Object_143CC9560*)pArg1)->n28); ++nLocal2)
    {
        void* pLocal3;
        if (*(void**)(pLocal3 = &((Object_143CC9560*)pArg1)->n28, sub_0000000143CD75A0(pLocal3, (void*)(unsigned long long)nLocal2)) == pArg2)
        {
            void* pLocal4 = &((Object_143CC9560*)pArg1)->n28;
            sub_0000000143CD7210(pArg3, sub_0000000143CD75A0(pLocal4, (void*)(unsigned long long)nLocal2));
            bLocal1 = true;
            break;
        }
    }
    return bLocal1;
}
