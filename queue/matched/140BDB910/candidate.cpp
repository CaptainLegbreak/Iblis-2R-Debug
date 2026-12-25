// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140BDB910
void sub_0000000140BDB910(int nArg1)
{
    switch (nArg1)
    {
    case 1:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17DC, (char const*)"SYSERROR_BADCHARVERSION");
        break;
    case 2:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17DF, (char const*)"SYSERROR_BADCHARQUESTS");
        break;
    case 3:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17E2, (char const*)"SYSERROR_BADCHARWAYPOINTS");
        break;
    case 4:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17E5, (char const*)"SYSERROR_BADCHARSTATS");
        break;
    case 5:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17E8, (char const*)"SYSERROR_BADCHARSKILLS");
        break;
    case 6:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17EB, (char const*)"SYSERROR_ILLEGALJOIN");
        break;
    case 7:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17EE, (char const*)"SYSERROR_BADINVENTORY");
        break;
    case 8:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17F1, (char const*)"SYSERROR_BADDEADBODY");
        break;
    case 9:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17F4, (char const*)"SYSERROR_BADHEADER");
        break;
    case 10:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17F7, (char const*)"SYSERROR_BADHIREABLES");
        break;
    case 11:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17FA, (char const*)"SYSERROR_BADINTRODATA");
        break;
    case 12:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17FD, (char const*)"SYSERROR_BADITEM");
        break;
    case 13:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1800, (char const*)"SYSERROR_BADDEADBODYITEM");
        break;
    case 14:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1803, (char const*)"SYSERROR_BADFILE");
        break;
    case 15:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1806, (char const*)"SYSERROR_PLAYERLIMITREACHED");
        break;
    case 16:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1809, (char const*)"SYSERROR_INVALIDVERSIONID");
        break;
    case 17:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x180C, (char const*)"SYSERROR_INVALIDDIFFICULTY1");
        break;
    case 18:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x180F, (char const*)"SYSERROR_INVALIDDIFFICULTY2");
        break;
    case 19:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1812, (char const*)"SYSERROR_SOFTCOREJOINHARDCORE");
        break;
    case 20:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1815, (char const*)"SYSERROR_HARDCOREJOINSOFTCORE");
        break;
    case 21:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1818, (char const*)"SYSERROR_DEADHARDCORE");
        break;
    case 22:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x181B, (char const*)"SYSERROR_MISSINGCHUNK");
        break;
    case 23:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x181E, (char const*)"SYSERROR_EXPANSIONGAME");
        break;
    case 24:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1821, (char const*)"SYSERROR_NOTEXPANSIONGAME");
        break;
    case 25:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1824, (char const*)"SYSERROR_LADDERGAME");
        break;
    case 26:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1827, (char const*)"SYSERROR_NOTLADDERGAME");
        break;
    case 27:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x182A, (char const*)"SYSERROR_BADCHARVERSION");
        break;
    case 28:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x182D, (char const*)"SYSERROR_NOBELTLOADED");
        break;
    case 29:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1830, (char const*)"SYSERROR_CHARNEEDSRENAME");
    }
}
