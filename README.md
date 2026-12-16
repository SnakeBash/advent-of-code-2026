# advent-of-code-2026
https://adventofcode.com/

No AI is being use for this.

Day 1 : 

Initial tought was to use a map to keep track of the number of occurence for a value. The key will be the ID of the part and the value the number of occurence. This is the easy approach but augments complexity since we need to go throught each key to find the value and keep a track of the number of occurence. Maybe a sorted multimap to allow the key to be the number of occurence would be better. The choice of using a map makes it that each key needs to be unique, this is why the IDs are the key. The file reader might be redesign to be use for othe days if needs be.