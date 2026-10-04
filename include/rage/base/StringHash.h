#pragma once

namespace rage
{
    static constexpr unsigned int atStringHash(const char* str, unsigned int seed = 0)
    {
        if(*str == '"')
            str++;

        for(char chr = *str; *str; chr = *++str)
        {
            if(*str == '"')
                break;

            if((unsigned char)(chr - 'A') > 25)
            {
                if(chr == '\\')
                    chr = '/';
            }
            else
            {
                chr += 0x20;
            }

            seed = ((0x401 * (seed + chr)) >> 6) ^ (0x401 * (seed + chr));
        }

        return 32769 * ((9 * seed) ^ ((9 * seed) >> 11));
    }
}