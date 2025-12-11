# stats.py
# Object-Oriented Python implementation for Assignment 7
# Run: python3 stats.py

from collections import Counter
from typing import List, Union

class StatisticsCalculator:
    def __init__(self, numbers: List[int]):
        if len(numbers) == 0:
            raise ValueError("List must contain at least one number.")
        self.numbers = numbers

    def mean(self) -> float:
        return sum(self.numbers) / len(self.numbers)

    def median(self) -> Union[int, float]:
        nums = sorted(self.numbers)
        n = len(nums)
        if n % 2 == 1:
            return nums[n // 2]
        return (nums[n // 2 - 1] + nums[n // 2]) / 2

    def mode(self) -> List[int]:
        freq = Counter(self.numbers)
        max_count = max(freq.values())
        modes = [k for k, v in freq.items() if v == max_count]
        # If only one mode, return single-element list
        return modes

if __name__ == "__main__":
    nums = [1, 2, 2, 3, 4]
    calc = StatisticsCalculator(nums)
    print("Mean:", f"{calc.mean():.2f}")
    print("Median:", f"{calc.median():.2f}")
    modes = calc.mode()
    if len(modes) == 1:
        print("Mode:", modes[0])
    else:
        print("Mode:", modes)
