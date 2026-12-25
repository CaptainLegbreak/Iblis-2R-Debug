// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x000000014503A090
bool sub_000000014503A090(int nArg1)
{
    if (!(nArg1 % 400))
    {
        return true;
    }
    else
    {
        if (!(nArg1 % 100))
        {
            return false;
        }
        else
        {
            if (!(nArg1 % 4))
            {
                return true;
            }
            else
            {
                return false;
            }
        }
    }
}
