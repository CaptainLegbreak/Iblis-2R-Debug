// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001418D2170
void* sub_00000001418D2170(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"no error";
    case 1:
        return (void*)"out of memory";
    case 2:
        return (void*)"unexpected end of input";
    case 3:
        return (void*)"missing root element";
    case 4:
        return (void*)"document root must be object or array";
    case 5:
        return (void*)"expected ,";
    case 6:
        return (void*)"missing object key";
    case 7:
        return (void*)"expected :";
    case 8:
        return (void*)"expected end of input";
    case 9:
        return (void*)"unexpected comma";
    case 10:
        return (void*)"expected value";
    case 11:
        return (void*)"expected 'null'";
    case 12:
        return (void*)"expected 'false'";
    case 13:
        return (void*)"expected 'true'";
    case 14:
        return (void*)"invalid number";
    case 15:
        return (void*)"missing exponent";
    case 16:
        return (void*)"illegal unprintable codepoint in string";
    case 17:
        return (void*)"invalid character in unicode escape";
    case 18:
        return (void*)"unexpected end of input during UTF-16 surrogate pair";
    case 19:
        return (void*)"expected \\u";
    case 20:
        return (void*)"invalid UTF-16 trail surrogate";
    case 21:
        return (void*)"unknown escape";
    case 22:
        return (void*)"invalid UTF-8";
    default:
        __assume(0);
    }
}
