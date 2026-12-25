// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014483F390(void*, void*);   // 0x000000014483F390
bool sub_0000000144854E80(void*, void*);   // 0x0000000144854E80
void* sub_00000001448553D0(void*);   // 0x00000001448553D0
void* sub_0000000144855570(void*);   // 0x0000000144855570
void* sub_000000014485DED0(void*, void*);   // 0x000000014485DED0
void* sub_000000014485ED00(void*, void*);   // 0x000000014485ED00
int sub_0000000144860840(void*);   // 0x0000000144860840
bool sub_00000001448613B0(void*);   // 0x00000001448613B0
void* sub_0000000144862AD0(void*);   // 0x0000000144862AD0

// 0x000000014483F2B0
void sub_000000014483F2B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144862AD0(pArg2);
    void* pLocal2;
    sub_000000014485DED0(pLocal1, &pLocal2);
    void* pLocal3;
    sub_000000014485ED00(pLocal1, &pLocal3);
    for (; sub_0000000144854E80(&pLocal2, &pLocal3); sub_0000000144855570(&pLocal2))
    {
        void* pLocal4 = sub_00000001448553D0(&pLocal2);
        if (!sub_00000001448613B0(pLocal4) || !sub_0000000144860840(pLocal4))
        {
            LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x456, (char const*)"_OnPresenceStateChanged received no fields");
            continue;
        }
        sub_000000014483F390(pArg1, pLocal4);
    }
}
