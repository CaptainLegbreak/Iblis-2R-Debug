// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149EAA2A8[];   // 0x0000000149EAA2A8
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x0000000140C87550
void* sub_0000000140C87550(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"SYSERROR_NONE";
    case 1:
        return (void*)"SYSERROR_BADCHARVERSION";
    case 2:
        return (void*)"SYSERROR_BADCHARQUESTS";
    case 3:
        return (void*)"SYSERROR_BADCHARWAYPOINTS";
    case 4:
        return (void*)"SYSERROR_BADCHARSTATS";
    case 5:
        return (void*)"SYSERROR_BADCHARSKILLS";
    case 6:
        return (void*)"SYSERROR_ILLEGALJOIN";
    case 7:
        return (void*)"SYSERROR_BADINVENTORY";
    case 8:
        return (void*)"SYSERROR_BADDEADBODY";
    case 9:
        return (void*)"SYSERROR_BADHEADER";
    case 10:
        return (void*)"SYSERROR_BADHIREABLES";
    case 11:
        return (void*)"SYSERROR_BADINTRODATA";
    case 12:
        return (void*)"SYSERROR_BADITEM";
    case 13:
        return (void*)"SYSERROR_BADDEADBODYITEM";
    case 14:
        return (void*)"SYSERROR_BADFILE";
    case 15:
        return (void*)"SYSERROR_PLAYERLIMITREACHED";
    case 16:
        return (void*)"SYSERROR_INVALIDVERSIONID";
    case 17:
        return (void*)"SYSERROR_INVALIDDIFFICULTY1";
    case 18:
        return (void*)"SYSERROR_INVALIDDIFFICULTY2";
    case 19:
        return (void*)"SYSERROR_SOFTCOREJOINHARDCORE";
    case 20:
        return (void*)"SYSERROR_HARDCOREJOINSOFTCORE";
    case 21:
        return (void*)"SYSERROR_DEADHARDCORE";
    case 22:
        return (void*)"SYSERROR_MISSINGCHUNK";
    case 23:
        return (void*)"SYSERROR_EXPANSIONGAME";
    case 24:
        return (void*)"SYSERROR_NOTEXPANSIONGAME";
    case 25:
        return (void*)"SYSERROR_LADDERGAME";
    case 26:
        return (void*)"SYSERROR_NOTLADDERGAME";
    case 29:
        return (void*)"SYSERROR_CHARNEEDSRENAME";
    }
    SStrPrintf(g_0000000149EAA2A8, 16, (char const*)"#%d", nArg1);
    return g_0000000149EAA2A8;
}
