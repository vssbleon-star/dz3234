using System;

namespace DebugLoop
{
    class Program
    {
        static void Main(string[] args)
        {
            int[] vec = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };

            
            for (int i = 0; i < vec.Length; i++)
            {
                
                if (vec[0] < vec[8])
                {
                    
                    for (int j = 0; j < 1; j++)
                    {
                        
                        Console.WriteLine(vec[i]);
                    }
                }
            }
        }
    }
}