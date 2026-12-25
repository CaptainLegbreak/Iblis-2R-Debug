// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) unsigned short __stdcall GetUserDefaultLangID();

extern "C" wchar_t* wcscat(wchar_t*, const wchar_t*);
extern "C" wchar_t* wcscpy(wchar_t*, const wchar_t*);

// 0x0000000143715090
int sub_0000000143715090(void* pArg1, int nArg2)
{
    unsigned short nLocal1 = GetUserDefaultLangID();
    unsigned short nLocal2 = (unsigned short)(nLocal1 & 1023);
    unsigned short nLocal3 = (unsigned short)(nLocal1 >> 10);
    switch ((int)nLocal2)
    {
    case 54:
        wcscpy((wchar_t*)pArg1, L"af-ZA");
        break;
    case 28:
        wcscpy((wchar_t*)pArg1, L"sq-AL");
        break;
    case 132:
        wcscpy((wchar_t*)pArg1, L"gsw-FR");
        break;
    case 94:
        wcscpy((wchar_t*)pArg1, L"am-ET");
        break;
    case 1:
        wcscpy((wchar_t*)pArg1, L"ar-");
        switch ((int)nLocal3)
        {
        case 5:
            wcscat((wchar_t*)pArg1, L"DZ");
            break;
        case 15:
            wcscat((wchar_t*)pArg1, L"BH");
            break;
        case 3:
            wcscat((wchar_t*)pArg1, L"EG");
            break;
        case 2:
            wcscat((wchar_t*)pArg1, L"IQ");
            break;
        case 11:
            wcscat((wchar_t*)pArg1, L"JO");
            break;
        case 13:
            wcscat((wchar_t*)pArg1, L"KW");
            break;
        case 12:
            wcscat((wchar_t*)pArg1, L"LB");
            break;
        case 4:
            wcscat((wchar_t*)pArg1, L"LY");
            break;
        case 6:
            wcscat((wchar_t*)pArg1, L"MA");
            break;
        case 8:
            wcscat((wchar_t*)pArg1, L"OM");
            break;
        case 16:
            wcscat((wchar_t*)pArg1, L"QA");
            break;
        case 1:
            wcscat((wchar_t*)pArg1, L"SA");
            break;
        case 10:
            wcscat((wchar_t*)pArg1, L"SY");
            break;
        case 7:
            wcscat((wchar_t*)pArg1, L"TN");
            break;
        case 14:
            wcscat((wchar_t*)pArg1, L"AE");
            break;
        case 9:
            wcscat((wchar_t*)pArg1, L"YE");
        }
        break;
    case 43:
        wcscpy((wchar_t*)pArg1, L"hy-AM");
        break;
    case 77:
        wcscpy((wchar_t*)pArg1, L"as-IN");
        break;
    case 44:
        wcscpy((wchar_t*)pArg1, L"az-AZ");
        break;
    case 109:
        wcscpy((wchar_t*)pArg1, L"ba-RU");
        break;
    case 45:
        wcscpy((wchar_t*)pArg1, L"eu-ES");
        break;
    case 35:
        wcscpy((wchar_t*)pArg1, L"be-BY");
        break;
    case 69:
        wcscpy((wchar_t*)pArg1, L"bn-");
        switch ((int)nLocal3)
        {
        case 2:
            wcscat((wchar_t*)pArg1, L"BD");
            break;
        case 1:
            wcscat((wchar_t*)pArg1, L"IN");
        }
        break;
    case 126:
        wcscpy((wchar_t*)pArg1, L"br-FR");
        break;
    case 2:
        wcscpy((wchar_t*)pArg1, L"bg-BG");
        break;
    case 3:
        wcscpy((wchar_t*)pArg1, L"ca-ES");
        break;
    case 4:
        wcscpy((wchar_t*)pArg1, L"zh-");
        switch ((int)nLocal3)
        {
        case 3:
            wcscat((wchar_t*)pArg1, L"HK");
            break;
        case 5:
            wcscat((wchar_t*)pArg1, L"MO");
            break;
        case 4:
            wcscat((wchar_t*)pArg1, L"SG");
            break;
        case 2:
            wcscat((wchar_t*)pArg1, L"CN");
            break;
        case 1:
            wcscat((wchar_t*)pArg1, L"TW");
        }
        break;
    case 131:
        wcscpy((wchar_t*)pArg1, L"co-FR");
        break;
    case 26:
        switch ((int)nLocal3)
        {
        case 1:
            wcscpy((wchar_t*)pArg1, L"hr-HR");
            break;
        case 2:
        case 3:
            wcscpy((wchar_t*)pArg1, L"sr-CS");
            break;
        case 4:
            wcscpy((wchar_t*)pArg1, L"hr-BA");
            break;
        case 6:
        case 7:
            wcscpy((wchar_t*)pArg1, L"sr-BA");
            break;
        case 5:
        case 8:
            wcscpy((wchar_t*)pArg1, L"bs-BA");
        }
        break;
    case 5:
        wcscpy((wchar_t*)pArg1, L"cs-CZ");
        break;
    case 6:
        wcscpy((wchar_t*)pArg1, L"da-DK");
        break;
    case 140:
        wcscpy((wchar_t*)pArg1, L"prs-AF");
        break;
    case 101:
        wcscpy((wchar_t*)pArg1, L"dv-MV");
        break;
    case 19:
        wcscpy((wchar_t*)pArg1, L"nl-");
        switch ((int)nLocal3)
        {
        case 2:
            wcscat((wchar_t*)pArg1, L"BE");
            break;
        case 1:
            wcscat((wchar_t*)pArg1, L"NL");
        }
        break;
    case 9:
        wcscpy((wchar_t*)pArg1, L"en-");
        switch ((int)nLocal3)
        {
        case 3:
            wcscat((wchar_t*)pArg1, L"AU");
            break;
        case 10:
            wcscat((wchar_t*)pArg1, L"BZ");
            break;
        case 4:
            wcscat((wchar_t*)pArg1, L"CA");
            break;
        case 9:
            wcscat((wchar_t*)pArg1, L"029");
            break;
        case 16:
            wcscat((wchar_t*)pArg1, L"IN");
            break;
        case 6:
            wcscat((wchar_t*)pArg1, L"IE");
            break;
        case 8:
            wcscat((wchar_t*)pArg1, L"JM");
            break;
        case 17:
            wcscat((wchar_t*)pArg1, L"MY");
            break;
        case 5:
            wcscat((wchar_t*)pArg1, L"NZ");
            break;
        case 13:
            wcscat((wchar_t*)pArg1, L"PH");
            break;
        case 18:
            wcscat((wchar_t*)pArg1, L"SG");
            break;
        case 7:
            wcscat((wchar_t*)pArg1, L"ZA");
            break;
        case 11:
            wcscat((wchar_t*)pArg1, L"TT");
            break;
        case 2:
            wcscat((wchar_t*)pArg1, L"GB");
            break;
        case 1:
            wcscat((wchar_t*)pArg1, L"US");
            break;
        case 12:
            wcscat((wchar_t*)pArg1, L"ZW");
        }
        break;
    case 37:
        wcscpy((wchar_t*)pArg1, L"et-EE");
        break;
    case 56:
        wcscpy((wchar_t*)pArg1, L"fo-FO");
        break;
    case 100:
        wcscpy((wchar_t*)pArg1, L"fil-PH");
        break;
    case 11:
        wcscpy((wchar_t*)pArg1, L"fi-FI");
        break;
    case 12:
        wcscpy((wchar_t*)pArg1, L"fr-");
        switch ((int)nLocal3)
        {
        case 2:
            wcscat((wchar_t*)pArg1, L"BE");
            break;
        case 3:
            wcscat((wchar_t*)pArg1, L"CA");
            break;
        case 1:
            wcscat((wchar_t*)pArg1, L"FR");
            break;
        case 5:
            wcscat((wchar_t*)pArg1, L"LU");
            break;
        case 6:
            wcscat((wchar_t*)pArg1, L"MC");
            break;
        case 4:
            wcscat((wchar_t*)pArg1, L"CH");
        }
        break;
    case 98:
        wcscpy((wchar_t*)pArg1, L"fy-NL");
        break;
    case 86:
        wcscpy((wchar_t*)pArg1, L"gl-ES");
        break;
    case 55:
        wcscpy((wchar_t*)pArg1, L"ka-GE");
        break;
    case 7:
        wcscpy((wchar_t*)pArg1, L"de-");
        switch ((int)nLocal3)
        {
        case 3:
            wcscat((wchar_t*)pArg1, L"AT");
            break;
        case 1:
            wcscat((wchar_t*)pArg1, L"DE");
            break;
        case 5:
            wcscat((wchar_t*)pArg1, L"LI");
            break;
        case 4:
            wcscat((wchar_t*)pArg1, L"LU");
            break;
        case 2:
            wcscat((wchar_t*)pArg1, L"CH");
        }
        break;
    case 8:
        wcscpy((wchar_t*)pArg1, L"el-GR");
        break;
    case 111:
        wcscpy((wchar_t*)pArg1, L"kl-GL");
        break;
    case 71:
        wcscpy((wchar_t*)pArg1, L"gu-IN");
        break;
    case 104:
        wcscpy((wchar_t*)pArg1, L"ha-NG");
        break;
    case 13:
        wcscpy((wchar_t*)pArg1, L"he-IL");
        break;
    case 57:
        wcscpy((wchar_t*)pArg1, L"hi-IN");
        break;
    case 14:
        wcscpy((wchar_t*)pArg1, L"hu-HU");
        break;
    case 15:
        wcscpy((wchar_t*)pArg1, L"is-IS");
        break;
    case 112:
        wcscpy((wchar_t*)pArg1, L"ig-NG");
        break;
    case 33:
        wcscpy((wchar_t*)pArg1, L"id-ID");
        break;
    case 93:
        wcscpy((wchar_t*)pArg1, L"iu-CA");
        break;
    case 60:
        wcscpy((wchar_t*)pArg1, L"ga-IE");
        break;
    case 52:
        wcscpy((wchar_t*)pArg1, L"xh-ZA");
        break;
    case 53:
        wcscpy((wchar_t*)pArg1, L"zu-ZA");
        break;
    case 16:
        wcscpy((wchar_t*)pArg1, L"it-");
        switch ((int)nLocal3)
        {
        case 1:
            wcscat((wchar_t*)pArg1, L"IT");
            break;
        case 2:
            wcscat((wchar_t*)pArg1, L"CH");
        }
        break;
    case 17:
        wcscpy((wchar_t*)pArg1, L"ja-JP");
        break;
    case 75:
        wcscpy((wchar_t*)pArg1, L"kn-IN");
        break;
    case 63:
        wcscpy((wchar_t*)pArg1, L"kk-KZ");
        break;
    case 83:
        wcscpy((wchar_t*)pArg1, L"kh-KH");
        break;
    case 134:
        wcscpy((wchar_t*)pArg1, L"qut-GT");
        break;
    case 135:
        wcscpy((wchar_t*)pArg1, L"rw-RW");
        break;
    case 87:
        wcscpy((wchar_t*)pArg1, L"kok-IN");
        break;
    case 18:
        wcscpy((wchar_t*)pArg1, L"ko-KR");
        break;
    case 64:
        wcscpy((wchar_t*)pArg1, L"ky-KG");
        break;
    case 84:
        wcscpy((wchar_t*)pArg1, L"lo-LA");
        break;
    case 38:
        wcscpy((wchar_t*)pArg1, L"lv-LV");
        break;
    case 39:
        wcscpy((wchar_t*)pArg1, L"lt-LT");
        break;
    case 110:
        wcscpy((wchar_t*)pArg1, L"lb-LU");
        break;
    case 47:
        wcscpy((wchar_t*)pArg1, L"mk-MK");
        break;
    case 62:
        wcscpy((wchar_t*)pArg1, L"ms-");
        switch ((int)nLocal3)
        {
        case 2:
            wcscat((wchar_t*)pArg1, L"BN");
            break;
        case 1:
            wcscat((wchar_t*)pArg1, L"MY");
        }
        break;
    case 76:
        wcscpy((wchar_t*)pArg1, L"ml-IN");
        break;
    case 58:
        wcscpy((wchar_t*)pArg1, L"mt-MT");
        break;
    case 129:
        wcscpy((wchar_t*)pArg1, L"mi-NZ");
        break;
    case 122:
        wcscpy((wchar_t*)pArg1, L"arn-CL");
        break;
    case 78:
        wcscpy((wchar_t*)pArg1, L"mr-IN");
        break;
    case 124:
        wcscpy((wchar_t*)pArg1, L"moh-CA");
        break;
    case 80:
        wcscpy((wchar_t*)pArg1, L"mn-MN");
        break;
    case 97:
        wcscpy((wchar_t*)pArg1, L"ne-");
        switch ((int)nLocal3)
        {
        case 1:
            wcscat((wchar_t*)pArg1, L"NP");
            break;
        case 2:
            wcscat((wchar_t*)pArg1, L"IN");
        }
        break;
    case 20:
        wcscpy((wchar_t*)pArg1, L"no-NO");
        break;
    case 130:
        wcscpy((wchar_t*)pArg1, L"oc-FR");
        break;
    case 72:
        wcscpy((wchar_t*)pArg1, L"or-IN");
        break;
    case 99:
        wcscpy((wchar_t*)pArg1, L"ps-AF");
        break;
    case 41:
        wcscpy((wchar_t*)pArg1, L"fa-IR");
        break;
    case 21:
        wcscpy((wchar_t*)pArg1, L"pl-PL");
        break;
    case 22:
        wcscpy((wchar_t*)pArg1, L"pt-");
        switch ((int)nLocal3)
        {
        case 1:
            wcscat((wchar_t*)pArg1, L"BR");
            break;
        case 2:
            wcscat((wchar_t*)pArg1, L"PT");
        }
        break;
    case 70:
        wcscpy((wchar_t*)pArg1, L"pa-IN");
        break;
    case 107:
        wcscpy((wchar_t*)pArg1, L"quz-");
        switch ((int)nLocal3)
        {
        case 1:
            wcscat((wchar_t*)pArg1, L"BO");
            break;
        case 2:
            wcscat((wchar_t*)pArg1, L"EC");
            break;
        case 3:
            wcscat((wchar_t*)pArg1, L"PE");
        }
        break;
    case 24:
        wcscpy((wchar_t*)pArg1, L"ro-RO");
        break;
    case 23:
        wcscpy((wchar_t*)pArg1, L"rm-CH");
        break;
    case 25:
        wcscpy((wchar_t*)pArg1, L"ru-RU");
        break;
    case 59:
        switch ((int)nLocal3)
        {
        case 9:
            wcscpy((wchar_t*)pArg1, L"smn-FI");
            break;
        case 4:
            wcscpy((wchar_t*)pArg1, L"smj-NO");
            break;
        case 5:
            wcscpy((wchar_t*)pArg1, L"smj-SE");
            break;
        case 3:
            wcscpy((wchar_t*)pArg1, L"se-FI");
            break;
        case 1:
            wcscpy((wchar_t*)pArg1, L"se-NO");
            break;
        case 2:
            wcscpy((wchar_t*)pArg1, L"se-SE");
            break;
        case 8:
            wcscpy((wchar_t*)pArg1, L"sms-FI");
            break;
        case 6:
            wcscpy((wchar_t*)pArg1, L"sma-NO");
            break;
        case 7:
            wcscpy((wchar_t*)pArg1, L"sma-SE");
        }
        break;
    case 79:
        wcscpy((wchar_t*)pArg1, L"sa-IN");
        break;
    case 46:
        switch ((int)nLocal3)
        {
        case 2:
            wcscpy((wchar_t*)pArg1, L"dsb-DE");
            break;
        case 1:
            wcscpy((wchar_t*)pArg1, L"hsb-DE");
        }
        break;
    case 108:
        wcscpy((wchar_t*)pArg1, L"nso-ZA");
        break;
    case 50:
        wcscpy((wchar_t*)pArg1, L"tn-ZA");
        break;
    case 91:
        wcscpy((wchar_t*)pArg1, L"si-LK");
        break;
    case 27:
        wcscpy((wchar_t*)pArg1, L"sk-SK");
        break;
    case 36:
        wcscpy((wchar_t*)pArg1, L"sl-SI");
        break;
    case 10:
        wcscpy((wchar_t*)pArg1, L"es-");
        switch ((int)nLocal3)
        {
        case 11:
            wcscat((wchar_t*)pArg1, L"AR");
            break;
        case 16:
            wcscat((wchar_t*)pArg1, L"BO");
            break;
        case 13:
            wcscat((wchar_t*)pArg1, L"CL");
            break;
        case 9:
            wcscat((wchar_t*)pArg1, L"CO");
            break;
        case 5:
            wcscat((wchar_t*)pArg1, L"CR");
            break;
        case 7:
            wcscat((wchar_t*)pArg1, L"DO");
            break;
        case 12:
            wcscat((wchar_t*)pArg1, L"EC");
            break;
        case 17:
            wcscat((wchar_t*)pArg1, L"SV");
            break;
        case 4:
            wcscat((wchar_t*)pArg1, L"GT");
            break;
        case 18:
            wcscat((wchar_t*)pArg1, L"HN");
            break;
        case 2:
            wcscat((wchar_t*)pArg1, L"MX");
            break;
        case 19:
            wcscat((wchar_t*)pArg1, L"NI");
            break;
        case 6:
            wcscat((wchar_t*)pArg1, L"PA");
            break;
        case 15:
            wcscat((wchar_t*)pArg1, L"PY");
            break;
        case 10:
            wcscat((wchar_t*)pArg1, L"PE");
            break;
        case 20:
            wcscat((wchar_t*)pArg1, L"PR");
            break;
        case 1:
        case 3:
            wcscat((wchar_t*)pArg1, L"ES");
            break;
        case 21:
            wcscat((wchar_t*)pArg1, L"US");
            break;
        case 14:
            wcscat((wchar_t*)pArg1, L"UY");
            break;
        case 8:
            wcscat((wchar_t*)pArg1, L"VE");
        }
        break;
    case 65:
        wcscpy((wchar_t*)pArg1, L"sw-KE");
        break;
    case 29:
        wcscpy((wchar_t*)pArg1, L"sv-");
        switch ((int)nLocal3)
        {
        case 2:
            wcscat((wchar_t*)pArg1, L"FI");
            break;
        case 1:
            wcscat((wchar_t*)pArg1, L"SE");
        }
        break;
    case 90:
        wcscpy((wchar_t*)pArg1, L"syr-SY");
        break;
    case 40:
        wcscpy((wchar_t*)pArg1, L"tg-TJ");
        break;
    case 95:
        wcscpy((wchar_t*)pArg1, L"tzm-DZ");
        break;
    case 73:
        wcscpy((wchar_t*)pArg1, L"ta-IN");
        break;
    case 68:
        wcscpy((wchar_t*)pArg1, L"tt-RU");
        break;
    case 74:
        wcscpy((wchar_t*)pArg1, L"te-IN");
        break;
    case 30:
        wcscpy((wchar_t*)pArg1, L"th-TH");
        break;
    case 81:
        wcscpy((wchar_t*)pArg1, L"bo-CN");
        break;
    case 31:
        wcscpy((wchar_t*)pArg1, L"tr-TR");
        break;
    case 66:
        wcscpy((wchar_t*)pArg1, L"tk-TM");
        break;
    case 34:
        wcscpy((wchar_t*)pArg1, L"uk-UA");
        break;
    case 32:
        wcscpy((wchar_t*)pArg1, L"ur-PK");
        break;
    case 128:
        wcscpy((wchar_t*)pArg1, L"ug-CN");
        break;
    case 67:
        wcscpy((wchar_t*)pArg1, L"uz-UZ");
        break;
    case 42:
        wcscpy((wchar_t*)pArg1, L"vi-VN");
        break;
    case 82:
        wcscpy((wchar_t*)pArg1, L"cy-GB");
        break;
    case 136:
        wcscpy((wchar_t*)pArg1, L"wo-SN");
        break;
    case 133:
        wcscpy((wchar_t*)pArg1, L"sah-RU");
        break;
    case 120:
        wcscpy((wchar_t*)pArg1, L"ii-CN");
        break;
    case 106:
        wcscpy((wchar_t*)pArg1, L"yo-NG");
    }
    return nArg2;
}
